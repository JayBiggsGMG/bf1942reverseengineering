// Function: FUN_007488d0
// Address: 007488d0


void __thiscall FUN_007488d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_3 - param_2;
  do {
    iVar1 = iVar1 >> 3;
    if (iVar1 < 0x21) {
LAB_00748975:
      if (1 < iVar1) {
        FUN_00503e90(param_2);
      }
      return;
    }
    if (param_1 < 1) {
      if (0x20 < iVar1) {
        if (8 < (int)(param_3 - param_2 & 0xfffffff8U)) {
          FUN_00743e40(param_2);
        }
        FUN_00746620(param_2);
        return;
      }
      goto LAB_00748975;
    }
    FUN_00504380(param_2);
    param_1 = param_1 / 2 + (param_1 / 2) / 2;
    if ((int)(local_8 - param_2 & 0xfffffff8U) < (int)(param_3 - local_4 & 0xfffffff8U)) {
      FUN_007488d0(param_2);
      param_2 = local_4;
    }
    else {
      FUN_007488d0(local_4);
      param_3 = local_8;
    }
    iVar1 = param_3 - param_2;
  } while( true );
}


