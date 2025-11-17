#此部分为第二板块的学习

import numpy as np
import cv2 as cv


#对于图像大小的比例放缩，还有图像的裁剪


#img = cv.imread(r"D:\ASUS\Documents\test.jpg", 1)
#resized_img = cv.resize(img, (350,496))#注意！！！这个是宽度加高度，和打印的相反

#print(img.shape)
#print(resized_img.shape)
##cropped_img = img[700:993,100:350]#太抽象了，为什么这个又变成高度和宽度了，而且还是从上到下，从左到右的顺序，不理解
#cv.imshow("img", img)
#cv.imshow("cropped_img", cropped_img)

#图像识别板块，颜色识别
img = cv.imread(r"D:\ASUS\Documents\zaao.jpg", 1)
img_rgb = cv.cvtColor(img, cv.COLOR_BGR2RGB)#!!!!这个图像色彩转换是从A到B的顺序
img_gray = cv.cvtColor(img,cv.COLOR_BGR2GRAY)
img_hsv = cv.cvtColor(img, cv.COLOR_BGR2HSV)


cv.imshow("img_hsv", img_hsv)
cv.imshow("img", img)
cv.imshow("img_rgb", img_rgb)
cv.imshow("img_gray", img_gray)

#模糊处理，可以用于去除图像中的噪音，不同的模糊可以对付不同的噪声
k_size = 3
img_blur = cv.blur(img, (k_size, k_size))#模糊也有很多种
img_gaussian = cv.GaussianBlur(img_blur, (k_size, k_size), 3)#高斯模糊，是一种平滑的模糊，相当于磨皮
img_median = cv.medianBlur(img, k_size)
cv.imshow("img_median", img_median)#默认是正方形的模糊（求平均值的区域）
cv.imshow("img_gaussian", img_gaussian)
cv.imshow("img_blur", img_blur)

cv.waitKey(0)
cv.destroyAllWindows()

