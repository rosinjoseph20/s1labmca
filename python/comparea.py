class rectangle:
    def __init__(self,l,b):
        self.__length=l
        self.__breadth=b
    def area(self):
        return self.__length*self.__breadth
    def __lt__(self,other):
        return self.area()<other.area()
r1=rectangle(10,5)
r2=rectangle(2,8)
if r1<r2:
    print("rect 1 has smaller area")
else:
    print("rect 2 has smaller area")
