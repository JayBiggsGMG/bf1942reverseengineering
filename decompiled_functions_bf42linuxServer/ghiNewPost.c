// Original: ghiNewPost
// Cleaned: ghiNewPost
// Address: 0x080F9050


int * ghiNewPost(void)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  
  __ptr = malloc(0x14);
  piVar2 = (int *)0x0;
  if (__ptr != (int *)0x0) {
    piVar2 = __ptr;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    __ptr[4] = 1;
    iVar1 = ArrayNew(0x18,0,ghiPostDataFree,0);
    *__ptr = iVar1;
    piVar2 = __ptr;
    if (iVar1 == 0) {
      free(__ptr);
      piVar2 = (int *)0x0;
    }
  }
  return piVar2;
}

