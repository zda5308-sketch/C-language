#include<stdio.h>
#include<string.h>
void compressString(char *str)
{
  int i=0,j=0,count=0;
  char t[1024]={0};
  int len=strlen(str);
  while(i<len)
  {
  	char c;
  	count=1;
  	c=str[i];
  	while(i<len-1&&str[i]==str[i+1])
  	{
  		count++;
  		i++;
    }
  	t[j]=c;
  	t[j+1]='0'+count;
  	j+=2;
  	i++;
  	t[j]='\0';
  }
   strcpy(str, t);
}

int main() {
    char test1[] = "aabcccccaaa";
    char test2[] = "abcd";
    compressString(test1);
    compressString(test2);
    printf("%s\n", test1); // 期望输出: a2b1c5a3
    printf("%s\n", test2); // 期望输出: abcd
    return 0;
}
