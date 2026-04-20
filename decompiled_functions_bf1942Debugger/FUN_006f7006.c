/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7006
 * Entry: 006f7006
 * Naming: address-based
 */


undefined1 FUN_006f7006(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 800;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x6c) = 600;
  return 1;
}


