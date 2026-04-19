// Function: FUN_006d0a80
// Address: 006d0a80


void __thiscall FUN_006d0a80(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_3 - param_2;
  do {
    iVar1 = iVar1 / 0x1c;
    if (iVar1 < 0x21) {
LAB_006d0b67:
      if (1 < iVar1) {
        FUN_006d05a0(param_2,param_3);
      }
      return;
    }
    if (param_1 < 1) {
      if (0x20 < iVar1) {
        if (1 < (param_3 - param_2) / 0x1c) {
          FUN_006d0290(param_2,param_3);
        }
        FUN_006d04f0(param_2,param_3);
        return;
      }
      goto LAB_006d0b67;
    }
    FUN_006d0330(param_2,param_3);
    param_1 = param_1 / 2 + (param_1 / 2) / 2;
    if ((local_8 - param_2) / 0x1c < (param_3 - local_4) / 0x1c) {
      FUN_006d0a80(param_2,local_8);
      param_2 = local_4;
    }
    else {
      FUN_006d0a80(local_4,param_3);
      param_3 = local_8;
    }
    iVar1 = param_3 - param_2;
  } while( true );
}


