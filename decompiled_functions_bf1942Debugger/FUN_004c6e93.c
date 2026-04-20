/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6e93
 * Entry: 004c6e93
 * Naming: address-based
 */


void FUN_004c6e93(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar1 = FUN_00921150(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x68),1,
                         *(undefined4 *)(in_ECX + 0xc));
    if (iVar1 == 0) {
      MessageBoxA((HWND)0x0,PTR_DAT_00bff890,"ASEHost.dll Init Error",0);
      return;
    }
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  return;
}


