/*
 * Program: BF1942_r.exe
 * Function: FUN_00471956
 * Entry: 00471956
 * Naming: address-based
 */


undefined4 FUN_00471956(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(undefined1 **)(in_ECX + 0x2d8) >> 8),
                  **(undefined1 **)(in_ECX + 0x2d8));
}


