/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1d11
 * Entry: 006d1d11
 * Naming: address-based
 */


void FUN_006d1d11(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0063137b();
  cVar1 = FUN_006d16df(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006d1a1c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


