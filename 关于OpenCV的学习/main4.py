#本节为绘制图像：线，多边形，圆，文本

import numpy as np
import cv2 as cv

img_o = cv.imread(r"D:\ASUS\Documents\green.jpg",1)
img = cv.resize(img_o,(600,600))
#line
cv.line(img,(100,150),(300,450),(255,0,0),3)#前两个是端点的坐标，最后一个是颜色










cv.imshow("img",img)

cv.waitKey(0)
cv.destroyAllWindows()