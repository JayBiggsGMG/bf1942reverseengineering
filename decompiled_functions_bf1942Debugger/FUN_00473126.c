/*
 * Program: BF1942_r.exe
 * Function: FUN_00473126
 * Entry: 00473126
 * Naming: address-based
 */


void FUN_00473126(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2d4) != '\0') {
    param_1 = *(undefined4 *)(in_ECX + 0x3cc);
  }
  *(undefined4 *)(in_ECX + 0x3ac) = param_1;
  *(undefined4 *)(in_ECX + 0x528) = param_1;
  return;
}


