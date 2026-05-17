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

bool contain_digit(const char str[])
{
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] >= '0' && str[i] <= '9'){
            return true;
        }
    }
    return false;

}

void del_digit(char str[])
{
    int i, j = 0;
    for(i = 0; str[i] != '\0'; i++){
        if(str[i] < '0' || str[i] > '9'){
            str[j++] = str[i];   //数字でない場合はコピー
        }
    }
    str[j] = '\0';
}

void put_string(const char[], int no)
{
    //no回出力を繰り返す
    for(int i = 0; i < no; i++){
        printf("%s\n", str);
    }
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

    if(contain_digit(str)){
        printf("文字列に含まれる数字を削除します\n");
        del_digit(str);
        printf("数字削除後の文字列：%s\n", str);
    }

    int x;
    printf("%sを繰り返す回数：");
    scanf("%d", &x);
    put_string(str, x);

	return(0);
}