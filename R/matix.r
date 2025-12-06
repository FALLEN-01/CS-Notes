m=matrix(c(1,2,3,4,5,6),nrow=3,ncol=2)
#print(m)

m1=matrix(c(1,2,3,4,5,6,7,8,9),nrow=3,ncol=3,byrow=T) #sorting by row
#print(m1)
m2=matrix(c(1,2,3,4,5,6,7,8,9),nrow=3,ncol=3,byrow=F)

#print(m1%*%m1)

#print(3*m1) #scalar multi

#print(m1+m2) #addition 

#print(m2[,1])
#print(m2[1:2,])

a<-matrix(c(1,2,3,4,5,6),nrow=3)
#print(y)

a[c(1,3),]<-matrix(c(1,1,8,12),nrow=2)
#print(y)

y<-matrix(c(4,5,2,3),nrow=2)
x<-matrix(nrow=3,ncol=3)
x[2:3,2:3]<-y
print(x)