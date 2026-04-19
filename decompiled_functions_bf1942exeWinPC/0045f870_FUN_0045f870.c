// Function: FUN_0045f870
// Address: 0045f870


undefined4 __fastcall FUN_0045f870(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_009a99d4 + 8))(DAT_00914b80);
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(char *)(param_1 + 0xe2) != '\0') &&
     (cVar1 = (**(code **)(*DAT_009a99d4 + 0x104))(), cVar1 != '\0')) {
    return 2;
  }
  return 1;
}


