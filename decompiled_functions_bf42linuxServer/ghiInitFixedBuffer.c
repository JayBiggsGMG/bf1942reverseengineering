// Original: ghiInitFixedBuffer
// Cleaned: ghiInitFixedBuffer
// Address: 0x080F7560


undefined4 ghiInitFixedBuffer(int param_1,int *param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((param_1 != 0) && (param_2 != (int *)0x0)) && (param_3 != (undefined1 *)0x0)) &&
     (0 < param_4)) {
    *param_2 = param_1;
    param_2[1] = (int)param_3;
    param_2[2] = param_4;
    param_2[3] = 0;
    param_2[5] = 0;
    param_2[6] = 1;
    param_2[7] = 1;
    uVar1 = 1;
    *param_3 = 0;
  }
  return uVar1;
}

