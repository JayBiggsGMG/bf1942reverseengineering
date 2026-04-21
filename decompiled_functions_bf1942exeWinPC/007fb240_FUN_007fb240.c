// Function: FUN_007fb240
// Address: 007fb240


void __fastcall FUN_007fb240(int *param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  DWORD dwMilliseconds;
  
  piVar1 = *(int **)(*param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    dwMilliseconds = 0xffffffff;
    pvVar2 = (HANDLE)(**(code **)(*piVar1 + 0x4c))();
    WaitForSingleObject(pvVar2,dwMilliseconds);
    (**(code **)(*piVar1 + 0x18))(DAT_00a8fcd0);
    pvVar2 = (HANDLE)(**(code **)(*piVar1 + 0x4c))();
    ReleaseMutex(pvVar2);
  }
  return;
}


