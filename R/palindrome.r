cstr <-"racecar"
ss<-strsplit(cstr,"")[[1]]
revstr<-paste0(rev(ss),collapse="")
if (cstr==revstr){
  paste(cstr,'Is a palindrome')
} else {
    paste(cstr,'Is not palindrome')
  }

