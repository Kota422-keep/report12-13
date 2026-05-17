#include <stdio.h>

/*---文字列の長さを返す関数---*/
unsigned str_length(const char str[])
{
    int len = 0;
    while(str[len]){
        len++;
    }
    return len;
}

void put_rstring(const char str[])
{
	for(int i = str_length(str) - 1; i >= 0; --i){
        printf("%c", str[i]);
    }
    putchar('\n');
}

int main(void)
{
	char str[100];
	printf("文字列を入力：");
	scanf("%99s",str);

    int length = str_length(str);
    printf("文字列の長さ：%d\n", length);
    
	printf("逆にすると次のようになります \n");
	put_rstring(str);
	putchar('\n');

	return(0);
}