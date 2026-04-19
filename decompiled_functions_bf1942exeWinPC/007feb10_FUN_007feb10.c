// Function: FUN_007feb10
// Address: 007feb10


undefined1 __fastcall FUN_007feb10(int param_1)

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
  uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x10))();
  pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
  ReleaseMutex(pvVar2);
  return uVar1;
}


