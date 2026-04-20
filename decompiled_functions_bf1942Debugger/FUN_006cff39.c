/*
 * Program: BF1942_r.exe
 * Function: FUN_006cff39
 * Entry: 006cff39
 * Naming: address-based
 */


void FUN_006cff39(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_006cd57f();
  cVar1 = FUN_006ce53c(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006cf6ce(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


