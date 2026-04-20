/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4188
 * Entry: 005f4188
 * Naming: address-based
 */


void FUN_005f4188(void)

{
  int in_ECX;
  
  FUN_005f32ec(*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x40));
  if (in_ECX != *(int *)(in_ECX + 0x40)) {
    FUN_005f38d0(&stack0x00000004,in_ECX);
  }
  return;
}


