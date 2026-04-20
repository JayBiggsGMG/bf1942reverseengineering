// Original: ciAddWHOISFilter
// Cleaned: ciAddWHOISFilter
// Address: 0x08105E80


int ciAddWHOISFilter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 *puVar2;
  
  __ptr = malloc(0x14);
  iVar1 = 0;
  if (__ptr != (undefined4 *)0x0) {
    puVar2 = __ptr;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar1 = ciAddFilter(param_1,4,param_2,0,param_3,0,param_4,__ptr);
    if (iVar1 == 0) {
      free(__ptr);
    }
  }
  return iVar1;
}

