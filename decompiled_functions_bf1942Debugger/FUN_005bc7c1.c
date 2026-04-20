/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc7c1
 * Entry: 005bc7c1
 * Naming: address-based
 */


undefined4 FUN_005bc7c1(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x194) == '\x01') {
    return *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0x31c);
  }
  return 0;
}


