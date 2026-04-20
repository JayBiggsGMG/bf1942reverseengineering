/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f80c
 * Entry: 0063f80c
 * Naming: address-based
 */


void FUN_0063f80c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0050cb7f();
  cVar1 = FUN_004daa00(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0063f465(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


