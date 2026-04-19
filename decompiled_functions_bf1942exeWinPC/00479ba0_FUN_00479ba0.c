// Function: FUN_00479ba0
// Address: 00479ba0


void __fastcall FUN_00479ba0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = FUN_00803dd0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x68),1,
                         *(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      MessageBoxA((HWND)0x0,PTR_DAT_0095acac,"ASEHost.dll Init Error",0);
      return;
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}


