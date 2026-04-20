/*
 * Program: BF1942_r.exe
 * Function: FUN_008341a5
 * Entry: 008341a5
 * Naming: address-based
 */


undefined4 FUN_008341a5(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x74) + **(int **)(in_ECX + 0x4c) * 4);
}


