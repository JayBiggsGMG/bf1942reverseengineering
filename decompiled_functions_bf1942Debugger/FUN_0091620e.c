/*
 * Program: BF1942_r.exe
 * Function: FUN_0091620e
 * Entry: 0091620e
 * Naming: address-based
 */


void FUN_0091620e(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bff878,"applyEffects");
    }
    FUN_0091586f(param_1);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bff878);
    }
  }
  return;
}


