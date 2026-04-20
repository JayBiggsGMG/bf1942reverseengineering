/*
 * Program: BF1942_r.exe
 * Function: FUN_00749c61
 * Entry: 00749c61
 * Naming: address-based
 */


void FUN_00749c61(void)

{
  int *in_ECX;
  
  if ((*(byte *)(in_ECX + 9) & 1) != 0) {
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  (**(code **)(*in_ECX + 0x58))();
  *(undefined1 *)(in_ECX + 3) = 1;
  return;
}


