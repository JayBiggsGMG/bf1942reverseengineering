/*
 * Program: BF1942_r.exe
 * Function: FUN_0062ba52
 * Entry: 0062ba52
 * Naming: address-based
 */


void FUN_0062ba52(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_00c549cc;
  uVar2 = (**(code **)(iVar1 + 0x2c))();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  return;
}


