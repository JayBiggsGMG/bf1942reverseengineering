/*
 * Program: BF1942_r.exe
 * Function: FUN_0047837a
 * Entry: 0047837a
 * Naming: address-based
 */


undefined4 FUN_0047837a(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


