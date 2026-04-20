// Original: ciAddBANFilter
// Cleaned: ciAddBANFilter
// Address: 0x08105FA0


undefined4 ciAddBANFilter(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *__ptr;
  undefined4 uVar1;
  int iVar2;
  
  __ptr = malloc(4);
  uVar1 = 0;
  if (__ptr != (int *)0x0) {
    *__ptr = 0;
    iVar2 = goastrdup(param_3);
    *__ptr = iVar2;
    if (iVar2 == 0) {
      free(__ptr);
      uVar1 = 0;
    }
    else {
      uVar1 = ciAddFilter(param_1,7,param_2,0,0,0,0,__ptr);
    }
  }
  return uVar1;
}

