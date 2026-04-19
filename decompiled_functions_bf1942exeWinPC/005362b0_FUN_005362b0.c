// Function: FUN_005362b0
// Address: 005362b0


void __fastcall FUN_005362b0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*DAT_0095f8d4 + 0xb0))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_1 + 0x24))(DAT_008ea3dc,DAT_008ea3dc);
    if (iVar2 != 0) {
      (**(code **)(*DAT_0098fe88 + 0x14))(param_1);
    }
    iVar2 = (**(code **)(*param_1 + 0x24))(DAT_008ea3e0,DAT_008ea3e0);
    if (iVar2 != 0) {
      (**(code **)(*DAT_0098fe88 + 0x1c))(param_1);
    }
  }
  return;
}


