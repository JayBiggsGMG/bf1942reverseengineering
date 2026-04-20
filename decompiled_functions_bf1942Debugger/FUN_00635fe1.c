/*
 * Program: BF1942_r.exe
 * Function: FUN_00635fe1
 * Entry: 00635fe1
 * Naming: address-based
 */


void FUN_00635fe1(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
  }
  cVar1 = FUN_0063275e(iVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_00634503(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  return;
}


