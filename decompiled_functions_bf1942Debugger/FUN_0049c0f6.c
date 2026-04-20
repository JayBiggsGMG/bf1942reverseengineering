/*
 * Program: BF1942_r.exe
 * Function: FUN_0049c0f6
 * Entry: 0049c0f6
 * Naming: address-based
 */


void FUN_0049c0f6(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_2;
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(param_2,param_1);
  }
  return;
}


