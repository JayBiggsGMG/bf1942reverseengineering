/*
 * Program: BF1942_r.exe
 * Function: FUN_006a9dd8
 * Entry: 006a9dd8
 * Naming: address-based
 */


undefined4 FUN_006a9dd8(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00642e08();
  if (*(char *)(in_ECX + 0x6c) == '\0') {
    uVar1 = 8;
  }
  else {
    FUN_006a9a73(param_1);
    uVar1 = FUN_006a86d4(param_1);
  }
  FUN_00642e15();
  return uVar1;
}


