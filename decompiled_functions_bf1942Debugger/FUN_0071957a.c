/*
 * Program: BF1942_r.exe
 * Function: FUN_0071957a
 * Entry: 0071957a
 * Naming: address-based
 */


void FUN_0071957a(int param_1)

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
  cVar1 = FUN_004f061e(iVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_007194ff(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  return;
}


