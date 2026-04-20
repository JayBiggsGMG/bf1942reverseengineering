/*
 * Program: BF1942_r.exe
 * Function: FUN_00635faa
 * Entry: 00635faa
 * Naming: address-based
 */


void FUN_00635faa(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = FUN_00574c54();
  cVar1 = FUN_005760c4(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00635b86(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


