#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//反转字符串 ，给出字符开头结尾，反转这段字符 
void sf(char*bg,char*ed)
{
	int len=ed-bg+1;
	char c;
	for(int i=0;i<len/2;i++)  //注：不能i<ed-bg+1，因为ed，bg在循环体中位置不断变动，len则开始时固定 
	{
		c=*bg;
		*bg=*ed;
		*ed=c;
		bg++;ed--;
	}
} 

int main()
{
	int i,len;
	char  str[1000]={0};
	char ch;
	while((ch=getchar())!='\n')
	{
		str[i]=ch;
		i++; 
	}
	
	str[i]='\0';
	len=i;  //i此时就是字符长 
	
	sf(str,str+i-1);  //先整体反转字符串 
	
	char*bg=str,*ed=str;  //定义路标，开头不动，结尾向前走遍历，找到单词停止，实现截取。再让开头追上结尾，往复 
	while(*ed!='\0')
	{
		if(*ed==' ')
		{
			sf(bg,ed-1); 
		    bg=ed+1;  //+1是因为ed此时指向下一单词前的空格 
		}
		    ed++;
	}
     sf(bg,ed-1); 
	
	printf("反转后:%s",str);

	return 0;
}
