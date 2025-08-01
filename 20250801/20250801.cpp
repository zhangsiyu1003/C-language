#include <cstddef>
#include <cassert>
#define _CRT_SECURE_NO_WARNINGS 1

//模拟实现strcmp
//int my_strcmp(const char* str1, const char* str2)
//{
//	int ret = 0;
//	assert(str1 != NULL);
//	assert(str2 != NULL);
//	while (*str1 == *str2)
//	{
//		if (str1 == '\0')
//			return 0;
//		str1++;
//		str2++;
//	}
//	return *str1 - *str2;
//}

//模拟实现strstr
//char * my_strstr(const char* str1, const char* str2)
//{
//	const char * cp = (char*)str1; // 记录开始匹配的位置
//	const char* s1, * s2; // 记录每次匹配的都起始位置
//
//	if (!*str2) // 特殊场景：str 2 为空指针
//		return ((char*)str1);
//	while (*cp) // *cp 不能为\0
//	{
//		s1 = cp;
//		s2 = (char*)str2;
//		while (*s1 && *s2 && !(*s1 - *s2)) // s1 和 s2 都不为 \0 ，且 *s1 和 *s2 相等
//			s1++, s2++;
//		if (!*s2)
//			return (char*)(cp);
//		cp++;
//	}
//	return(NULL);
//}