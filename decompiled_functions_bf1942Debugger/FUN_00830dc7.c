/*
 * Program: BF1942_r.exe
 * Function: FUN_00830dc7
 * Entry: 00830dc7
 * Naming: address-based
 */


int FUN_00830dc7(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 1;
  }
  return (-(uint)(*(int *)(in_ECX + 0x80) != 0) & 0xfffffffe) + 2;
}


