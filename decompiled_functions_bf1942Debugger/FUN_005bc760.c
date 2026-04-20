/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc760
 * Entry: 005bc760
 * Naming: address-based
 */


void FUN_005bc760(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0x2f8);
  *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0x2fc);
  return;
}


