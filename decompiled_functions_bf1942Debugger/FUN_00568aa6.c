/*
 * Program: BF1942_r.exe
 * Function: FUN_00568aa6
 * Entry: 00568aa6
 * Naming: address-based
 */


void FUN_00568aa6(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *in_ECX + param_1 * 0xe8;
  piVar1 = (int *)(iVar2 + 0x88);
  if (*piVar1 == 0) {
    *piVar1 = iVar2 + 0x8c;
  }
  puVar3 = *(undefined4 **)(*in_ECX + 0x88 + param_1 * 0xe8);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


