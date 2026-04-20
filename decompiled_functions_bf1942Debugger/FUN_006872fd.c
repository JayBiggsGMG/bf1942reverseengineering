/*
 * Program: BF1942_r.exe
 * Function: FUN_006872fd
 * Entry: 006872fd
 * Naming: address-based
 */


void FUN_006872fd(undefined4 param_1)

{
  int iVar1;
  
  (**(code **)(*DAT_00c285d8 + 0x48))(param_1);
  iVar1 = FUN_006b4568();
  *(undefined4 *)(iVar1 + 0x2fc) = param_1;
  (**(code **)(*DAT_00c285d8 + 0x44))();
  return;
}


