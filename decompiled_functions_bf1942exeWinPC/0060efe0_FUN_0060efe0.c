// Function: FUN_0060efe0
// Address: 0060efe0


undefined4 __thiscall
FUN_0060efe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x100),0xffffffff);
  }
  uVar1 = FUN_00668d60(param_2,param_3,param_4);
  if (*(char *)(param_1 + 0xfd) != '\0') {
    ReleaseMutex(*(HANDLE *)(param_1 + 0x100));
  }
  return uVar1;
}


