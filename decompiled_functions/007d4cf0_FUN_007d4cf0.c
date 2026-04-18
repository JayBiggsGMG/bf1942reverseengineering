// Function: FUN_007d4cf0
// Address: 007d4cf0


undefined4 __thiscall
FUN_007d4cf0(int param_1,uint param_2,uint param_3,int param_4,float param_5,float param_6,
            float param_7,float param_8)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if (((((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2) <= param_2)) ||
       (iVar1 = *(int *)(iVar1 + param_2 * 4), iVar1 == 0)) ||
      ((*(int *)(iVar1 + 8) == 0 ||
       ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= param_3)))) ||
     (iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_3 * 4), iVar1 == 0)) {
    FUN_007d4800(param_2,param_4,param_5,param_6,param_7,param_8);
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      FUN_007d4800(param_2,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    if (*(int *)(iVar1 + 0x4c) != param_4) {
      *(int *)(iVar1 + 0x4c) = param_4;
    }
    if (*(float *)(iVar1 + 0x50) != param_5) {
      *(float *)(iVar1 + 0x50) = param_5;
    }
    if (*(float *)(iVar1 + 0x54) != param_6) {
      *(float *)(iVar1 + 0x54) = param_6;
    }
    if (*(float *)(iVar1 + 0x58) != param_7) {
      *(float *)(iVar1 + 0x58) = param_7;
    }
    if (*(float *)(iVar1 + 0x5c) != param_8) {
      *(float *)(iVar1 + 0x5c) = param_8;
    }
    *(undefined1 *)(iVar1 + 0x60) = 1;
    *(undefined1 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0xffffffff;
    if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      FUN_007d4cf0(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return 1;
    }
  }
  return 1;
}


