// Function: FUN_0060f130
// Address: 0060f130


undefined4 __thiscall FUN_0060f130(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined3 uVar3;
  BOOL BVar2;
  
  if (*(char *)(param_1 + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x100),0xffffffff);
  }
  uVar1 = FUN_00669620(param_2);
  uVar3 = (undefined3)((uint)uVar1 >> 8);
  if (*(char *)(param_1 + 0xfd) != '\0') {
    BVar2 = ReleaseMutex(*(HANDLE *)(param_1 + 0x100));
    uVar3 = (int3)((uint)BVar2 >> 8);
  }
  return CONCAT31(uVar3,(char)uVar1);
}


