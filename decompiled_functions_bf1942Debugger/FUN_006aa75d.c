/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa75d
 * Entry: 006aa75d
 * Naming: address-based
 */


void FUN_006aa75d(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x108) = 1;
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x104),0xffffffff);
  }
  CloseHandle(*(HANDLE *)(in_ECX + 0x100));
  return;
}


