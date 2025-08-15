#include"SeqList.h" // 引入SeqList.h

void SLTest01()
{
    SL sl; //创建一个顺序表sl
    SLInit(&sl); //调用SLInit(Sl * ps)，传入sl的地址
    SLDestroy(&sl);
}

int main()
{
    SLTest01(); // 调用SLTest01()
    return 0;
}