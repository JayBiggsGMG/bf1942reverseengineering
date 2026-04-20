/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3c8a
 * Entry: 005e3c8a
 * Naming: address-based
 */


undefined4 FUN_005e3c8a(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if ((-1 < (int)param_1) && (uVar1 = FUN_005de171(), param_1 < uVar1)) {
    return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1f0) + param_1 * 4) + 0x68);
  }
  return 0;
}


