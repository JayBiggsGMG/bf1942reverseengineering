/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc7da
 * Entry: 005bc7da
 * Naming: address-based
 */


undefined4 FUN_005bc7da(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x194) == '\x01') {
    return *(undefined4 *)(*(int *)(in_ECX + 0x180) + 800);
  }
  return 0;
}


