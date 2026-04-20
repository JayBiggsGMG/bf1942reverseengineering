// Original: ghiPostDataFree
// Cleaned: ghiPostDataFree
// Address: 0x080F8FD0


void ghiPostDataFree(int *param_1)

{
  int iVar1;
  void *__ptr;
  
  free((void *)param_1[1]);
  iVar1 = *param_1;
  if (iVar1 == 0) {
    __ptr = (void *)param_1[2];
  }
  else if (iVar1 == 1) {
    free((void *)param_1[2]);
    free((void *)param_1[3]);
    __ptr = (void *)param_1[4];
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    free((void *)param_1[4]);
    __ptr = (void *)param_1[5];
  }
  free(__ptr);
  return;
}

