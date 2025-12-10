input_string<-readline(prompt='Enter a string:')  #works only in r console 
print(paste('You entered:', input_string))


args <- commandArgs(trailingOnly = TRUE)  #command line arguments
print(args)

cat('Enter a string: ')
input_string <- scan("stdin", what=character(), n=1, quiet=TRUE)  #scan from standard input
print(paste('You entered:', input_string))

