/*
 * Program: BF1942_r.exe
 * Function: FUN_0082d088
 * Entry: 0082d088
 * Naming: address-based
 */


void FUN_0082d088(void)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(in_ECX + 0x88);
  local_c = *(undefined4 *)(in_ECX + 0x84);
  FUN_008a8c66(&local_c);
  return;
}


