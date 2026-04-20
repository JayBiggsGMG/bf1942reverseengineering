/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa24d
 * Entry: 006aa24d
 * Naming: address-based
 */


undefined1 FUN_006aa24d(undefined4 param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x100),0xffffffff);
  }
  uVar1 = FUN_00732305(param_1);
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    ReleaseMutex(*(HANDLE *)(in_ECX + 0x100));
  }
  return uVar1;
}


