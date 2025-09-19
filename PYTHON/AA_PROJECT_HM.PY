import qrcode
from PIL import Image
import cv2

# TO USE MY CODE IN YOUR SYSTEM
# USE "pip install qrcode" in cmd
# USE "pip install pillow" in cmd
# USE "pip install opencv-python" in cmd
# NOW RUN THIS FILE

mydict = {10:"KADAK-CHAI", 20:"BURGER", 30:"GOL-GAPPEE", 50:"HOT-DOG", 60:"COFFEE", 100:"OMLETTE", 120:"EGG-ROLL"}
user = input("WANT TO SEE FOOD MENU = ")
flag = 0
price = 0
if(user == "yes" or user == "YES" or user == "Yes"):
    for key, val in mydict.items():
        print(key, " : ", val)
    flag = 1
else:
    print("THANK YOU FOR YOUR TIME.")
    exit()

while(flag == 1):
    user_order = input("ADD ORDER , OTHERWISE NO = ")
    if(user_order == "NO" or user_order == "no" or user_order == "No"):
        print("THANK YOU FOR YOUR TIME.")
        flag = 0
    for key, val in mydict.items():
        if val.lower() == user_order.lower(): 
            price = price + key
            print(f"Added {val} to order, price: {price}")

if price > 0:
    print("Order complete! Please take a picture to complete your payment.")
    camera = cv2.VideoCapture(0)
    return_value, image = camera.read()
    del(camera)
    cv2.imwrite('order_image.png', image)
    print("Image saved as order_image.png")
    cv2.imshow('Order Image', image)
    cv2.waitKey(0)
    cv2.destroyAllWindows()
    qr = qrcode.QRCode(
        box_size=10,
        border=4,
    )
    qr.add_data(f"Order Total: {price}")
    qr.make(fit=True)
    img = qr.make_image(fill='black', back_color='white')
    img.save("order_qr.png")
    print("Order complete! Your QR code has been generated.")
    print("Please scan the QR code to complete your payment.")
    img = Image.open('order_qr.png')
    img.show()
else:
    print("No order placed.")