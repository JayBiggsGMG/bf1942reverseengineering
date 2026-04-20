/*
 * Program: BF1942_r.exe
 * Function: FUN_00830f8a
 * Entry: 00830f8a
 * Naming: address-based
 */


void FUN_00830f8a(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x80);
  return;
}


