/*
 * Program: BF1942_r.exe
 * Function: FUN_006ccb5e
 * Entry: 006ccb5e
 * Naming: address-based
 */


void FUN_006ccb5e(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_006ca5e3();
  cVar1 = FUN_006cb4d1(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006cbca7(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


