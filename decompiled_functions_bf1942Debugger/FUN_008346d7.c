/*
 * Program: BF1942_r.exe
 * Function: FUN_008346d7
 * Entry: 008346d7
 * Naming: address-based
 */


undefined4 FUN_008346d7(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00833647();
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 0x236) = 1;
  }
  else {
    if (*(char *)(in_ECX + 0x236) == '\0') {
      return 0;
    }
    *(char *)(in_ECX + 0x236) = '\0';
  }
  return 1;
}


