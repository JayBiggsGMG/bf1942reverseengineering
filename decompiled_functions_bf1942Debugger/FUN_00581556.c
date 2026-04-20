/*
 * Program: BF1942_r.exe
 * Function: FUN_00581556
 * Entry: 00581556
 * Naming: address-based
 */


void FUN_00581556(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar1 = *in_ECX;
  piVar3 = in_ECX + 0x1d;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  (**(code **)(iVar1 + 0x28))(&LAB_00500020,0);
  return;
}


