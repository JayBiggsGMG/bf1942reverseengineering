/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa122
 * Entry: 006aa122
 * Naming: address-based
 */


undefined4 FUN_006aa122(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x100),0xffffffff);
  }
  uVar1 = FUN_00730d92(param_1,param_2,param_3);
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    ReleaseMutex(*(HANDLE *)(in_ECX + 0x100));
  }
  return uVar1;
}


