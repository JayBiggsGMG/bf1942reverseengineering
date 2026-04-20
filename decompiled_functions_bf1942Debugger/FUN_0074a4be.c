/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a4be
 * Entry: 0074a4be
 * Naming: address-based
 */


void FUN_0074a4be(void)

{
  int *in_ECX;
  
  if ((*(byte *)(in_ECX + 9) & 1) != 0) {
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  (**(code **)(*in_ECX + 0x58))();
  *(undefined1 *)(in_ECX + 3) = 1;
  return;
}


