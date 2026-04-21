// Function: FUN_007fe8f0
// Address: 007fe8f0


undefined1 __thiscall FUN_007fe8f0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  HANDLE pvVar2;
  DWORD dwMilliseconds;
  
  if (*(int **)(param_1 + 0x58) == (int *)0x0) {
    return 0;
  }
  dwMilliseconds = 0xffffffff;
  pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
  WaitForSingleObject(pvVar2,dwMilliseconds);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 8))(param_2);
  pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
  ReleaseMutex(pvVar2);
  return uVar1;
}


