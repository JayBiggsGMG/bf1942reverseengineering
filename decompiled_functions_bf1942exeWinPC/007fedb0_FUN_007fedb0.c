// Function: FUN_007fedb0
// Address: 007fedb0


undefined4 __fastcall FUN_007fedb0(int param_1)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  DWORD dwMilliseconds;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    dwMilliseconds = 0xffffffff;
    pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
    WaitForSingleObject(pvVar2,dwMilliseconds);
    uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x38))();
    pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
    ReleaseMutex(pvVar2);
  }
  return uVar1;
}


