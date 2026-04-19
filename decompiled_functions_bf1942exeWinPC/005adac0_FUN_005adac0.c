// Function: FUN_005adac0
// Address: 005adac0


void __fastcall FUN_005adac0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x134) * 0x10 + *(int *)(*(int *)(param_1 + 0x24) + 0xac);
  if (*(char *)(*(int *)(param_1 + 0x24) + 0x2a0) == '\0') {
    iVar1 = param_1 + 0xb0;
    if (*(char *)(param_1 + 0xac) == '\0') {
      iVar1 = *(int *)(param_1 + 0xa8);
    }
    (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x100,iVar1);
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1b0),0);
    for (iVar1 = *(int *)(iVar2 + 4); iVar1 != *(int *)(iVar2 + 8); iVar1 = iVar1 + 0x98) {
      (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(iVar1 + 0x50),0);
      (**(code **)(*DAT_009a99d4 + 0x88))(*(undefined4 *)(iVar1 + 0x20),0,0);
    }
  }
  else {
    for (iVar1 = *(int *)(iVar2 + 4); iVar1 != *(int *)(iVar2 + 8); iVar1 = iVar1 + 0x98) {
      (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iVar1 + 0x24),0);
      (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(iVar1 + 0x30),0);
      (**(code **)(*DAT_009a99d4 + 0x88))(*(undefined4 *)(iVar1 + 0x20),0,0);
    }
  }
  return;
}


