// Function: FUN_00609ba0
// Address: 00609ba0


int __fastcall FUN_00609ba0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  _MEMORYSTATUS local_20;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x24);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  GlobalMemoryStatus(&local_20);
  *(SIZE_T *)(param_1 + 4) = local_20.dwTotalPhys - local_20.dwAvailPhys;
  return param_1;
}


