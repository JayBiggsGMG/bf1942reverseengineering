/*
 * Program: BF1942_r.exe
 * Function: FUN_008dbaa1
 * Entry: 008dbaa1
 * Naming: address-based
 */


void FUN_008dbaa1(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_008d2ede();
  cVar1 = FUN_008d3e99(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_008dbad8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


