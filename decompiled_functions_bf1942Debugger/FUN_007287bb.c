/*
 * Program: BF1942_r.exe
 * Function: FUN_007287bb
 * Entry: 007287bb
 * Naming: address-based
 */


undefined4 FUN_007287bb(void)

{
  int in_ECX;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  memset(local_18,0,0x12);
  (**(code **)(**(int **)(in_ECX + 8) + 0x14))(*(int **)(in_ECX + 8),local_18,0x12,0);
  return local_14;
}


