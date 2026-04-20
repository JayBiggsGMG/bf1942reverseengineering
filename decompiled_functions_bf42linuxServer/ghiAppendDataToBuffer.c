// Original: ghiAppendDataToBuffer
// Cleaned: ghiAppendDataToBuffer
// Address: 0x080F7600


undefined4 ghiAppendDataToBuffer(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && (param_2 != (char *)0x0)) && (-1 < (int)param_3)) {
    if (param_3 == 0) {
      param_3 = strlen(param_2);
    }
    iVar3 = param_1[3];
    iVar1 = param_3 + iVar3;
    if (param_1[2] <= iVar1) {
      do {
        if (param_1[6] != 0) {
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0xbc) = 1;
          *(undefined4 *)(iVar1 + 0x30) = 2;
          return 0;
        }
        iVar3 = ghiResizeBuffer(param_1,param_1[5],0,0);
        if (iVar3 == 0) {
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0xbc) = 1;
          *(undefined4 *)(iVar1 + 0x30) = 1;
          return 0;
        }
      } while (param_1[2] <= iVar1);
      iVar3 = param_1[3];
    }
    memcpy((void *)(iVar3 + param_1[1]),param_2,param_3);
    param_1[3] = iVar1;
    *(undefined1 *)(iVar1 + param_1[1]) = 0;
    uVar2 = 1;
  }
  return uVar2;
}

