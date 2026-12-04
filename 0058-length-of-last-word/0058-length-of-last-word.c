#include<string.h>
int lengthOfLastWord(char* s) {
  int i=0,count=0;
 
  while(s[i]!='\0')
  {
    if (s[i]!=' ')
    count++;
    else if(s[i+1]!='\0' && s[i+1]!=' ')
    count=0;
    i++;
   }
  return count; 
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna