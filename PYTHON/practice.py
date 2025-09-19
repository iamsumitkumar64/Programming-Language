class student:
    __name=""
    def _show(self,name):
        self.__name=name
        print("Name is:",self.__name)
    def showme(self,name):
        self._show(name)
obj=student()
obj.showme("parmeet")