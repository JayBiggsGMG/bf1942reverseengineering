// Function: FUN_004f5b00
// Address: 004f5b00


void FUN_004f5b00(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((-1 < param_1) && (param_1 < 2)) {
    uVar1 = FUN_00613440();
    FUN_004f5a20(param_1,param_2);
    uVar2 = FUN_00613440();
    if (((uVar2 & 0x10) != 0) && ((uVar1 & 0x10) == 0)) {
      FUN_00563060();
      return;
    }
    if (((uVar2 & 0x10) == 0) && ((uVar1 & 0x10) != 0)) {
      FUN_005631a0();
    }
  }
  return;
}


