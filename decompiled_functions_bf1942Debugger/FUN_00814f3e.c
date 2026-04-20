/*
 * Program: BF1942_r.exe
 * Function: FUN_00814f3e
 * Entry: 00814f3e
 * Naming: address-based
 */


void FUN_00814f3e(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_007ffa52();
  cVar1 = FUN_00812265(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00813a39(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


