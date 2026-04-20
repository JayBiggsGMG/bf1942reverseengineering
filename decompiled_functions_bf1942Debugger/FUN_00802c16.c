/*
 * Program: BF1942_r.exe
 * Function: FUN_00802c16
 * Entry: 00802c16
 * Naming: address-based
 */


void FUN_00802c16(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_007ff672();
  cVar1 = FUN_008008a6(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00801ba2(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


