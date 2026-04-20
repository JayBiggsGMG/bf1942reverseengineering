// Original: ghiPostAddFileFromDisk
// Cleaned: ghiPostAddFileFromDisk
// Address: 0x080F9200


undefined4
ghiPostAddFileFromDisk
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  undefined4 uVar1;
  int iVar2;
  void **ppvVar3;
  void *local_3c [4];
  void *local_2c;
  
  __ptr = (void *)goastrdup(param_2);
  __ptr_00 = (void *)goastrdup(param_3);
  __ptr_01 = (void *)goastrdup(param_4);
  local_2c = (void *)goastrdup(param_5);
  if ((((__ptr == (void *)0x0) || (__ptr_00 == (void *)0x0)) || (__ptr_01 == (void *)0x0)) ||
     (local_2c == (void *)0x0)) {
    free(__ptr);
    free(__ptr_00);
    free(__ptr_01);
    free(local_2c);
    uVar1 = 0;
  }
  else {
    ppvVar3 = local_3c;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppvVar3 = (void *)0x0;
      ppvVar3 = ppvVar3 + 1;
    }
    local_3c[0] = (void *)0x1;
    local_3c[1] = __ptr;
    local_3c[2] = __ptr_00;
    local_3c[3] = __ptr_01;
    ArrayAppend(*param_1,local_3c,__ptr_01,__ptr_01);
    uVar1 = 1;
    param_1[3] = 1;
  }
  return uVar1;
}

