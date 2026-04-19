// Function: FUN_005a9a00
// Address: 005a9a00


/* WARNING: Removing unreachable block (ram,0x005a9d3a) */
/* WARNING: Removing unreachable block (ram,0x005a9cee) */
/* WARNING: Removing unreachable block (ram,0x005a9bc3) */
/* WARNING: Removing unreachable block (ram,0x005a9d14) */
/* WARNING: Removing unreachable block (ram,0x005a9d62) */
/* WARNING: Removing unreachable block (ram,0x005a9bfc) */

void __fastcall FUN_005a9a00(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  BOOL BVar7;
  HANDLE hProcess;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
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
  
  if ((char)param_1[0x932] != '\0') {
    param_1[param_1[0x930] + 0x920] = 0x200;
    QueryPerformanceCounter(&local_50);
    uVar8 = local_50.s.LowPart - *param_1;
    uVar9 = uVar8 - DAT_009ab608;
    uVar6 = (((local_50.s.HighPart - param_1[1]) - (uint)(local_50.s.LowPart < *param_1)) -
            DAT_009ab60c) - (uint)(uVar8 < DAT_009ab608);
    param_1[3] = param_1[3] + uVar6 + (uint)CARRY4(param_1[2],uVar9);
    uVar8 = param_1[7];
    param_1[2] = param_1[2] + uVar9;
    uVar11 = param_1[6];
    *param_1 = 0;
    param_1[1] = 0;
    if ((uVar8 <= uVar6) && ((uVar8 < uVar6 || (uVar11 < uVar9)))) {
      uVar8 = uVar6;
      uVar11 = uVar9;
    }
    param_1[7] = uVar8;
    uVar8 = param_1[5];
    param_1[6] = uVar11;
    if ((uVar8 <= uVar6) && ((uVar8 < uVar6 || (param_1[4] < uVar9)))) {
      uVar6 = uVar8;
      uVar9 = param_1[4];
    }
    param_1[5] = uVar6;
    param_1[4] = uVar9;
    if (param_1[0xc] % 0x1e == 0) {
      uVar8 = param_1[8];
      uVar11 = param_1[10];
      param_1[10] = uVar11 + param_1[4];
      param_1[8] = uVar8 + param_1[6];
      param_1[9] = param_1[9] + param_1[7] + (uint)CARRY4(uVar8,param_1[6]);
      param_1[0xb] = param_1[0xb] + param_1[5] + (uint)CARRY4(uVar11,param_1[4]);
      param_1[4] = (uint)&DAT_00989680;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    puVar1 = (uint *)param_1[0x94d];
    param_1[0x931] = param_1[0x931] + 1;
    puVar2 = (uint *)*puVar1;
    while (puVar2 != puVar1) {
      BVar7 = GetThreadTimes((HANDLE)puVar2[4],&local_20,&local_28,&local_48,&local_40);
      if (BVar7 != 0) {
        uVar12 = __allmul(local_48.dwHighDateTime,0,0,1);
        uVar8 = (uint)uVar12 - puVar2[0xe];
        local_50.s.LowPart = uVar8 + local_48.dwLowDateTime;
        uVar11 = (((int)((ulonglong)uVar12 >> 0x20) - puVar2[0xf]) -
                 (uint)((uint)uVar12 < puVar2[0xe])) + (uint)CARRY4(uVar8,local_48.dwLowDateTime);
        lVar13 = __allmul(local_40.dwHighDateTime,0,0,1);
        uVar3 = (lVar13 - *(longlong *)(puVar2 + 0x10)) + (ulonglong)local_40.dwLowDateTime;
        uVar8 = puVar2[0x12];
        puVar2[0x12] = uVar8 + local_50.s.LowPart;
        puVar2[0x13] = puVar2[0x13] + uVar11 + (uint)CARRY4(uVar8,local_50.s.LowPart);
        puVar1 = puVar2 + 0x14;
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar3;
        puVar2[0x15] = puVar2[0x15] + (int)(uVar3 >> 0x20) + (uint)CARRY4(uVar8,(uint)uVar3);
        uVar10 = local_50.s.LowPart;
        uVar8 = uVar11;
        if ((puVar2[0x17] <= uVar11) &&
           ((puVar2[0x17] < uVar11 || (puVar2[0x16] < local_50.s.LowPart)))) {
          uVar10 = puVar2[0x16];
          uVar8 = puVar2[0x17];
        }
        puVar2[0x16] = uVar10;
        puVar2[0x17] = uVar8;
        uVar4 = uVar3;
        if (CONCAT44(puVar2[0x19],puVar2[0x18]) < uVar3) {
          uVar4 = CONCAT44(puVar2[0x19],puVar2[0x18]);
        }
        *(ulonglong *)(puVar2 + 0x18) = uVar4;
        if ((uVar11 < puVar2[0x1b]) ||
           ((uVar10 = local_50.s.LowPart, uVar11 <= puVar2[0x1b] &&
            (local_50.s.LowPart <= puVar2[0x1a])))) {
          uVar11 = puVar2[0x1b];
          uVar10 = puVar2[0x1a];
        }
        puVar2[0x1a] = uVar10;
        uVar4 = CONCAT44(puVar2[0x1d],puVar2[0x1c]);
        puVar2[0x1b] = uVar11;
        if (CONCAT44(puVar2[0x1d],puVar2[0x1c]) < uVar3) {
          uVar4 = uVar3;
        }
        *(ulonglong *)(puVar2 + 0x1c) = uVar4;
      }
      FUN_004445e0();
      puVar1 = (uint *)param_1[0x94d];
    }
    lpUserTime = &local_30;
    lpKernelTime = &local_38;
    lpExitTime = &local_18;
    lpCreationTime = &local_10;
    hProcess = GetCurrentProcess();
    BVar7 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
    if (BVar7 != 0) {
      lVar13 = __allmul(local_38.dwHighDateTime,0,0,1);
      uVar3 = (lVar13 - *(longlong *)(param_1 + 0x93c)) + (ulonglong)local_38.dwLowDateTime;
      lVar13 = __allmul(local_30.dwHighDateTime,0,0,1);
      uVar4 = (lVar13 - *(longlong *)(param_1 + 0x93e)) + (ulonglong)local_30.dwLowDateTime;
      *(ulonglong *)(param_1 + 0x940) = uVar3 + *(longlong *)(param_1 + 0x940);
      *(ulonglong *)(param_1 + 0x942) = uVar4 + CONCAT44(param_1[0x943],param_1[0x942]);
      uVar5 = uVar3;
      if (CONCAT44(param_1[0x945],param_1[0x944]) < uVar3) {
        uVar5 = CONCAT44(param_1[0x945],param_1[0x944]);
      }
      *(ulonglong *)(param_1 + 0x944) = uVar5;
      uVar5 = uVar4;
      if (CONCAT44(param_1[0x947],param_1[0x946]) < uVar4) {
        uVar5 = CONCAT44(param_1[0x947],param_1[0x946]);
      }
      *(ulonglong *)(param_1 + 0x946) = uVar5;
      uVar5 = CONCAT44(param_1[0x949],param_1[0x948]);
      if (CONCAT44(param_1[0x949],param_1[0x948]) < uVar3) {
        uVar5 = uVar3;
      }
      *(ulonglong *)(param_1 + 0x948) = uVar5;
      if (*(ulonglong *)(param_1 + 0x94a) < uVar4) {
        *(ulonglong *)(param_1 + 0x94a) = uVar4;
        return;
      }
      param_1[0x94a] = (uint)*(ulonglong *)(param_1 + 0x94a);
      param_1[0x94b] = param_1[0x94b];
    }
  }
  return;
}


