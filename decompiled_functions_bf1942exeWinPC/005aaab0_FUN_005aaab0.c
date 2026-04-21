// Function: FUN_005aaab0
// Address: 005aaab0


void __fastcall FUN_005aaab0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  HANDLE hProcess;
  BOOL BVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  _FILETIME *lpKernelTime;
  _FILETIME *lpUserTime;
  LARGE_INTEGER local_50;
  _FILETIME local_48;
  _FILETIME local_40;
  _FILETIME local_38;
  _FILETIME local_30;
  _FILETIME local_28;
  _FILETIME local_20;
  _FILETIME local_18;
  _FILETIME local_10;
  
  if (((char)param_1[0x932] != *(char *)((int)param_1 + 0x24c9)) &&
     (*(char *)((int)param_1 + 0x24c9) != '\0')) {
    FUN_005aa820();
  }
  *(char *)(param_1 + 0x932) = *(char *)((int)param_1 + 0x24c9);
  if (*(char *)((int)param_1 + 0x24c9) != '\0') {
    param_1[param_1[0x930] + 0x920] = 0;
    QueryPerformanceCounter(&local_50);
    bVar5 = local_50.s.LowPart < DAT_009ab608;
    iVar4 = local_50.s.LowPart - DAT_009ab608;
    iVar1 = local_50.s.HighPart - DAT_009ab60c;
    param_1[0xc] = param_1[0xc] + 1;
    lpUserTime = &local_40;
    *param_1 = iVar4;
    lpKernelTime = &local_48;
    param_1[1] = iVar1 - (uint)bVar5;
    lpExitTime = &local_28;
    lpCreationTime = &local_20;
    hProcess = GetCurrentProcess();
    BVar3 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
    if (BVar3 != 0) {
      lVar6 = __allmul(local_48.dwHighDateTime,0,0,1);
      *(ulonglong *)(param_1 + 0x93c) = lVar6 + (ulonglong)local_48.dwLowDateTime;
      lVar6 = __allmul(local_40.dwHighDateTime,0,0,1);
      *(ulonglong *)(param_1 + 0x93e) = lVar6 + (ulonglong)local_40.dwLowDateTime;
    }
    local_50.s.LowPart = *(int *)param_1[0x94d];
    if ((int *)local_50.s.LowPart != (int *)param_1[0x94d]) {
      do {
        uVar2 = local_50.s.LowPart;
        BVar3 = GetThreadTimes(*(HANDLE *)(local_50.s.LowPart + 0x10),&local_10,&local_18,&local_38,
                               &local_30);
        if (BVar3 != 0) {
          lVar6 = __allmul(local_38.dwHighDateTime,0,0,1);
          *(ulonglong *)(uVar2 + 0x38) = lVar6 + (ulonglong)local_38.dwLowDateTime;
          lVar6 = __allmul(local_30.dwHighDateTime,0,0,1);
          *(ulonglong *)(uVar2 + 0x40) = lVar6 + (ulonglong)local_30.dwLowDateTime;
        }
        FUN_004445e0();
      } while (local_50.s.LowPart != param_1[0x94d]);
    }
  }
  return;
}


