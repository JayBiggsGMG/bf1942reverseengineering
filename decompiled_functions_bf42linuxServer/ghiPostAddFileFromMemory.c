// Original: ghiPostAddFileFromMemory
// Cleaned: ghiPostAddFileFromMemory
// Address: 0x080F92D0


undefined4
ghiPostAddFileFromMemory
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  void *__ptr;
  void *__ptr_00;
  undefined4 uVar1;
  int iVar2;
  void **ppvVar3;
  void *local_3c [4];
  void *local_2c;
  void *local_28;
  
  __ptr = (void *)goastrdup(param_2);
  __ptr_00 = (void *)goastrdup(param_5);
  local_28 = (void *)goastrdup(param_6);
  if (((__ptr == (void *)0x0) || (__ptr_00 == (void *)0x0)) || (local_28 == (void *)0x0)) {
    free(__ptr);
    free(__ptr_00);
    free(local_28);
    uVar1 = 0;
  }
  else {
    ppvVar3 = local_3c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppvVar3 = (void *)0x0;
      ppvVar3 = ppvVar3 + 1;
    }
    local_3c[2] = (void *)param_3;
    local_3c[0] = (void *)0x2;
    local_3c[3] = (void *)param_4;
    local_3c[1] = __ptr;
    local_2c = __ptr_00;
    ArrayAppend(*param_1,local_3c,local_28,local_28);
    param_1[3] = 1;
    uVar1 = 1;
  }
  return uVar1;
}

