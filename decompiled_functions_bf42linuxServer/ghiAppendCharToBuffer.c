// Original: ghiAppendCharToBuffer
// Cleaned: ghiAppendCharToBuffer
// Address: 0x080F7730


undefined4 __regparm2
ghiAppendCharToBuffer(undefined4 param_1,undefined4 param_2,int *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar2 = param_3[3];
  if (iVar2 + 1 < param_3[2]) {
LAB_080f77a0:
    *(undefined1 *)(iVar2 + param_3[1]) = param_4;
    iVar2 = param_3[3];
    param_3[3] = iVar2 + 1;
    *(undefined1 *)(iVar2 + 1 + param_3[1]) = 0;
    uVar1 = 1;
  }
  else {
    if (param_3[6] == 0) {
      iVar2 = ghiResizeBuffer(param_3,param_3[5],param_2,param_2);
      if (iVar2 != 0) {
        iVar2 = param_3[3];
        goto LAB_080f77a0;
      }
      iVar2 = *param_3;
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      *(undefined4 *)(iVar2 + 0x30) = 1;
    }
    else {
      iVar2 = *param_3;
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      *(undefined4 *)(iVar2 + 0x30) = 2;
    }
    uVar1 = 0;
  }
  return uVar1;
}

