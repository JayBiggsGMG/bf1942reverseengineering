// Original: ghiInitBuffer
// Cleaned: ghiInitBuffer
// Address: 0x080F74E0


undefined4 ghiInitBuffer(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((((param_1 != 0) && (param_2 != (int *)0x0)) && (0 < param_3)) && (0 < param_4)) {
    *param_2 = param_1;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = param_4;
    param_2[6] = 0;
    param_2[7] = 0;
    iVar1 = ghiResizeBuffer(param_2,param_3,param_1,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)param_2[1] = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}

