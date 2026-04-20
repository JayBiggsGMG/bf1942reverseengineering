/*
 * Program: BF1942_r.exe
 * Function: FUN_00620103
 * Entry: 00620103
 * Naming: address-based
 */


void FUN_00620103(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0061bb5d();
  cVar1 = FUN_0061d02e(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0061fbc6(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


