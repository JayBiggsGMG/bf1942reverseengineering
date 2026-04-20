/*
 * Program: BF1942_r.exe
 * Function: FUN_008587a0
 * Entry: 008587a0
 * Naming: address-based
 */


void FUN_008587a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_0085847d();
  cVar1 = FUN_008585b5(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00858698(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


