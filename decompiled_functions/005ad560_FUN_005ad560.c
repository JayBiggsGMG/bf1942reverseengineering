// Function: FUN_005ad560
// Address: 005ad560


void __fastcall FUN_005ad560(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(iVar1 + 0xbc);
  if ((iVar2 != 0) && (*(int *)(iVar1 + 0xc0) - iVar2 >> 4 != 0)) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xc0) - iVar2 >> 4;
    }
    iVar1 = *(int *)(iVar1 + 0xbc) + -0x10 + iVar2 * 0x10;
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0xac) == '\0') {
        param_1 = *(int *)(param_1 + 0xa8);
      }
      else {
        param_1 = param_1 + 0xb0;
      }
      (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x100,param_1);
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != *(int *)(iVar1 + 8)) {
        do {
          (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iVar2 + 0x24),0);
          (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(iVar2 + 0x30),0);
          (**(code **)(*DAT_009a99d4 + 0x88))(*(undefined4 *)(iVar2 + 0x20),0,0);
          iVar2 = iVar2 + 0x98;
        } while (iVar2 != *(int *)(iVar1 + 8));
      }
    }
  }
  return;
}


