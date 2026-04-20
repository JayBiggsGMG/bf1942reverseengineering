/*
 * Program: BF1942_r.exe
 * Function: FUN_00636023
 * Entry: 00636023
 * Naming: address-based
 */


void FUN_00636023(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_005ae60a();
  cVar1 = FUN_005aea21(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00635ba0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


