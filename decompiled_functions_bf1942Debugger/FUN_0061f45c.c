/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f45c
 * Entry: 0061f45c
 * Naming: address-based
 */


void FUN_0061f45c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0061bcc8();
  cVar1 = FUN_0061d15f(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0061edd2(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


