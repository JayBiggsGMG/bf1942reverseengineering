/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9bcc
 * Entry: 005c9bcc
 * Naming: address-based
 */


void FUN_005c9bcc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (**(code **)(*param_1 + 0x44))();
  (**(code **)(iVar1 + 0x14))(uVar2);
  piVar3 = (int *)FUN_0050cb1a();
  (**(code **)(*piVar3 + 0x10))(in_ECX + -0xb6,0xffffffff);
  return;
}


