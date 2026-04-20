/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9108
 * Entry: 004d9108
 * Naming: address-based
 */


void FUN_004d9108(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)(in_ECX + -0x144) + 0x140))(iVar1,param_1);
  }
  return;
}


