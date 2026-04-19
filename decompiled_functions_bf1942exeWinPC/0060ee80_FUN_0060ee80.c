// Function: FUN_0060ee80
// Address: 0060ee80


undefined4 __thiscall FUN_0060ee80(int param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)*DAT_009a239c)();
  if (cVar1 == '\0') {
    return 6;
  }
  iVar2 = FUN_0045baf0(0x110);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00669730();
  }
  *(int *)(param_1 + 0xbc) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0045baf0(0x5c1);
    *(int *)(param_1 + 0xd4) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0045baf0(0x5c1);
      *(int *)(param_1 + 0xf8) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined1 *)(param_1 + 0xfc) = 1;
        *(undefined1 *)(param_1 + 0xfd) = param_2;
        return 0;
      }
    }
  }
  return 7;
}


