/*
 * Program: BF1942_r.exe
 * Function: FUN_0071877f
 * Entry: 0071877f
 * Naming: address-based
 */


int FUN_0071877f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x4c;
}


