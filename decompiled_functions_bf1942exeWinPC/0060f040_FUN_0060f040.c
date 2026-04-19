// Function: FUN_0060f040
// Address: 0060f040


undefined4 __fastcall FUN_0060f040(int param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0xfc) != '\0') && (*(int *)(param_1 + 0xd8) != 0)) {
    if (*(char *)(param_1 + 0xfd) != '\0') {
      WaitForSingleObject(*(HANDLE *)(param_1 + 0x100),0xffffffff);
    }
    uVar1 = FUN_00669230(*(undefined4 *)(param_1 + 0xd8));
    if (*(char *)(param_1 + 0xfd) != '\0') {
      ReleaseMutex(*(HANDLE *)(param_1 + 0x100));
    }
    return uVar1;
  }
  return 9;
}


