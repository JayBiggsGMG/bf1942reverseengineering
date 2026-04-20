/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa172
 * Entry: 006aa172
 * Naming: address-based
 */


undefined4 FUN_006aa172(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xfc) == '\0') || (*(int *)(in_ECX + 0xd8) == 0)) {
    uVar1 = 9;
  }
  else {
    if (*(char *)(in_ECX + 0xfd) != '\0') {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x100),0xffffffff);
    }
    uVar1 = FUN_007312b3(*(int *)(in_ECX + 0xd8));
    if (*(char *)(in_ECX + 0xfd) != '\0') {
      ReleaseMutex(*(HANDLE *)(in_ECX + 0x100));
    }
  }
  return uVar1;
}


