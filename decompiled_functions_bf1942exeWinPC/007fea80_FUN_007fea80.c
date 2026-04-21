// Function: FUN_007fea80
// Address: 007fea80


undefined4 __fastcall FUN_007fea80(int param_1)

{
  int iVar1;
  char cVar2;
  HANDLE pvVar3;
  DWORD dwMilliseconds;
  
  if (*(int **)(param_1 + 0x58) == (int *)0x0) {
    return 0;
  }
  dwMilliseconds = 0xffffffff;
  pvVar3 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
  WaitForSingleObject(pvVar3,dwMilliseconds);
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0xc))(0);
  }
  else {
    if (iVar1 == 1) {
      (**(code **)(**(int **)(param_1 + 0x58) + 0xc))(1);
      pvVar3 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
      ReleaseMutex(pvVar3);
      return 1;
    }
    if (iVar1 == 2) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x58) + 0x14))();
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x58) + 8))(0);
        pvVar3 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
        ReleaseMutex(pvVar3);
        return 1;
      }
    }
  }
  pvVar3 = (HANDLE)(**(code **)(**(int **)(param_1 + 0x58) + 0x4c))();
  ReleaseMutex(pvVar3);
  return 1;
}


