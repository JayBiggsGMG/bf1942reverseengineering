/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4195
 * Entry: 007f4195
 * Naming: address-based
 */


void FUN_007f4195(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_007f2d73();
  cVar1 = FUN_007f3159(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_007f412a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


