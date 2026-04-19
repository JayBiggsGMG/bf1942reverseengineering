// Function: FUN_0060fbe0
// Address: 0060fbe0


undefined4 __thiscall FUN_0060fbe0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xfd) != '\0') {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x100),0xffffffff);
  }
  uVar2 = *param_2;
  uVar1 = FUN_005828e0(param_3);
  uVar2 = FUN_00668d60(uVar2,uVar1,param_3);
  if (*(char *)(param_1 + 0xfd) != '\0') {
    ReleaseMutex(*(HANDLE *)(param_1 + 0x100));
  }
  return uVar2;
}


