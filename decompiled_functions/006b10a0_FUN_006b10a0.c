// Function: FUN_006b10a0
// Address: 006b10a0


void __thiscall FUN_006b10a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 < 0x481) {
    if (iVar1 == 0x480) {
      DAT_00959f08 = param_2;
      FUN_006b0b70();
      FUN_00602170();
      return;
    }
    if (iVar1 == 0x280) {
      DAT_00959f00 = param_2;
      FUN_006b0b70();
      FUN_00602170();
      return;
    }
    if (iVar1 == 0x400) {
      DAT_00959f04 = param_2;
      FUN_006b0b70();
      FUN_00602170();
      return;
    }
  }
  else if (iVar1 == 0x500) {
    DAT_00959f0c = param_2;
    FUN_006b0b70();
    FUN_00602170();
  }
  return;
}


