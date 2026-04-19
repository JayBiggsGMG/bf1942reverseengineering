// Function: FUN_007d4800
// Address: 007d4800


undefined4 __thiscall
FUN_007d4800(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_7;
  iVar2 = *(int *)(param_1 + 0x54);
  if (((iVar2 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x58) - iVar2 >> 2))) &&
     (*(int *)(iVar2 + param_2 * 4) != 0)) {
    iVar2 = FUN_0045baf0(0x88);
    if (iVar2 == 0) {
      param_7 = 0;
    }
    else {
      param_7 = FUN_007cf6e0(param_3,param_4,param_5,param_6,uVar1);
    }
    FUN_0044d130(&param_7);
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
    FUN_007d4800(param_2,param_3,param_4,param_5,param_6,uVar1);
  }
  return 1;
}


