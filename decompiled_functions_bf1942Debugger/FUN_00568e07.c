/*
 * Program: BF1942_r.exe
 * Function: FUN_00568e07
 * Entry: 00568e07
 * Naming: address-based
 */


void FUN_00568e07(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((-1 < param_1) && (param_1 < 2)) {
    uVar1 = FUN_006afde3();
    FUN_00568d46(param_1,param_2);
    uVar2 = FUN_006afde3();
    if (((uVar2 & 0x10) == 0) || ((uVar1 & 0x10) != 0)) {
      if (((uVar2 & 0x10) == 0) && ((uVar1 & 0x10) != 0)) {
        FUN_005dd7b0();
      }
    }
    else {
      FUN_005dd6c2();
    }
  }
  return;
}


