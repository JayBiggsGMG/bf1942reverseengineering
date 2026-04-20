/*
 * Program: BF1942_r.exe
 * Function: FUN_005bde62
 * Entry: 005bde62
 * Naming: address-based
 */


undefined4 FUN_005bde62(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x184) != '\0') {
    return *(undefined4 *)(in_ECX + 0x138);
  }
  return 0xffffffff;
}


