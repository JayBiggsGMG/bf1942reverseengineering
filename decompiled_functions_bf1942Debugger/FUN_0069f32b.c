/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f32b
 * Entry: 0069f32b
 * Naming: address-based
 */


int FUN_0069f32b(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
}


