/*
 * Program: BF1942_r.exe
 * Function: FUN_006af71c
 * Entry: 006af71c
 * Naming: address-based
 */


undefined4 FUN_006af71c(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if ((-1 < (int)param_1) && (uVar1 = FUN_005d3dd0(), param_1 < uVar1)) {
    return *(undefined4 *)(*(int *)(in_ECX + 0x18) + param_1 * 4);
  }
  return 0;
}


