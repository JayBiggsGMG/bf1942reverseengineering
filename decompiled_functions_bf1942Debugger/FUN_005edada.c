/*
 * Program: BF1942_r.exe
 * Function: FUN_005edada
 * Entry: 005edada
 * Naming: address-based
 */


void FUN_005edada(void)

{
  int in_ECX;
  
  FUN_005ed8a6();
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  FUN_005ecca4();
  return;
}


