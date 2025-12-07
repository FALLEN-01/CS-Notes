# Simple Plot Questions

# 1. Create a basic line plot
x <- c(1, 2, 3, 4, 5)
y <- c(2, 4, 6, 8, 10)
plot(x, y, type="l", col="blue", main="Simple Line Plot", xlab="X Values", ylab="Y Values")

# 2. Create a scatter plot
x <- c(1, 2, 3, 4, 5)
y <- c(3, 5, 4, 7, 6)
plot(x, y, type="p", col="red", pch=19, main="Scatter Plot", xlab="X", ylab="Y")

# 3. Create a bar plot
values <- c(10, 20, 15, 30, 25)
names <- c("A", "B", "C", "D", "E")
barplot(values, names.arg=names, col="green", main="Bar Plot", xlab="Categories", ylab="Values")

# 4. Create a histogram
data <- c(1, 2, 2, 3, 3, 3, 4, 4, 5)
hist(data, col="purple", main="Histogram", xlab="Values", ylab="Frequency")

# 5. Create a pie chart
slices <- c(30, 20, 25, 15, 10)
labels <- c("Category A", "Category B", "Category C", "Category D", "Category E")
pie(slices, labels=labels, main="Pie Chart", col=rainbow(5))