input_string<-readline(prompt='Enter a string:')  #works only in r console 
print(paste('You entered:', input_string))


args <- commandArgs(trailingOnly = TRUE)  #command line arguments
print(args)



