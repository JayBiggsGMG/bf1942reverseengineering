// Function: FUN_0060f670
// Address: 0060f670


void __fastcall FUN_0060f670(int *param_1)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0xfd) != '\0') {
    *(undefined1 *)(param_1 + 0x42) = 1;
    WaitForSingleObject((HANDLE)param_1[0x41],0xffffffff);
    CloseHandle((HANDLE)param_1[0x40]);
  }
  (**(code **)(*param_1 + 0x18))(0xd);
  if (param_1[0x35] != 0) {
    FUN_0045bb60(param_1[0x35]);
    param_1[0x35] = 0;
  }
  if (param_1[0x3e] != 0) {
    FUN_0045bb60(param_1[0x3e]);
    param_1[0x3e] = 0;
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 0x40))(1);
    param_1[0x37] = 0;
  }
  iVar1 = param_1[0x2f];
  param_1[0x36] = 0;
  if (iVar1 != 0) {
    FUN_006695b0();
    FUN_0045bb60(iVar1);
    param_1[0x2f] = 0;
  }
  return;
}


