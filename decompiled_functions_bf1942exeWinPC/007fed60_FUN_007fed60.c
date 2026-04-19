// Function: FUN_007fed60
// Address: 007fed60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007fed60(int param_1,int param_2)

{
  float fVar1;
  HANDLE pvVar2;
  DWORD dwMilliseconds;
  
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    dwMilliseconds = 0xffffffff;
    pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
    WaitForSingleObject(pvVar2,dwMilliseconds);
    fVar1 = (float)param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    (**(code **)(**(int **)(param_1 + 0x58) + 0x28))(fVar1);
    pvVar2 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
                    /* WARNING: Could not recover jumptable at 0x007feda3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ReleaseMutex(pvVar2);
    return;
  }
  return;
}


