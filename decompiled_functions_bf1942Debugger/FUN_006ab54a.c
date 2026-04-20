/*
 * Program: BF1942_r.exe
 * Function: FUN_006ab54a
 * Entry: 006ab54a
 * Naming: address-based
 */


undefined4 FUN_006ab54a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x100),0xffffffff);
  }
  uVar2 = *param_1;
  uVar1 = FUN_0060382a(param_2);
  uVar2 = FUN_00730d92(uVar2,uVar1,param_2);
  if (*(char *)(in_ECX + 0xfd) != '\0') {
    ReleaseMutex(*(HANDLE *)(in_ECX + 0x100));
  }
  return uVar2;
}


