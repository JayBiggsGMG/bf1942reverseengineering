/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e4a5
 * Entry: 0051e4a5
 * Naming: address-based
 */


int FUN_0051e4a5(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    FUN_0051e331();
  }
  return in_ECX + 0x20;
}


