/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c90d
 * Entry: 0065c90d
 * Naming: address-based
 */


void FUN_0065c90d(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x50;
  }
  cVar1 = FUN_0065c415(iVar2);
  if (cVar1 != '\0') {
    uVar3 = FUN_0065c6bf(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  return;
}


