/*
 * Program: BF1942_r.exe
 * Function: FUN_0091caec
 * Entry: 0091caec
 * Naming: address-based
 */


void FUN_0091caec(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0091b5ba();
  cVar1 = FUN_0091be01(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0091ca1e(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


