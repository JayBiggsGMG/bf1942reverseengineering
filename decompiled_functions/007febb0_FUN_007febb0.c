// Function: FUN_007febb0
// Address: 007febb0


void __thiscall FUN_007febb0(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  DWORD dwMilliseconds;
  
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(int **)(param_1 + 0x58) != (int *)0x0)) {
    dwMilliseconds = 0xffffffff;
    pvVar1 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
    WaitForSingleObject(pvVar1,dwMilliseconds);
    (**(code **)(**(int **)(param_1 + 0x58) + 0x6c))(param_2);
    pvVar1 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
                    /* WARNING: Could not recover jumptable at 0x007febe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ReleaseMutex(pvVar1);
    return;
  }
  return;
}


