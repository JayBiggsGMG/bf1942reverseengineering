// Function: FUN_00454be0
// Address: 00454be0


undefined4 __thiscall FUN_00454be0(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  _OSVERSIONINFOA _Stack_94;
  
  iVar2 = *(int *)(param_1 + 0x128);
  *(undefined1 *)(param_1 + 0x2dc) = 0;
  if (iVar2 != 0) {
    FUN_0045e3e0();
    FUN_0045bb60(iVar2);
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (DAT_009a9390 != (undefined4 *)0x0) {
    (**(code **)*DAT_009a9390)(1);
  }
  DAT_009a9390 = (undefined4 *)0x0;
  iVar2 = *(int *)(param_1 + 0x174);
  if (iVar2 != 0) {
    FUN_00401fa0();
    FUN_0045bb60(iVar2);
  }
  if (*(int *)(param_1 + 0x2d8) != 0) {
    FUN_00461cc0();
  }
  (**(code **)(*DAT_0097d768 + 0x30))();
  (**(code **)(*DAT_009a9460 + 0x30))();
  (**(code **)(*DAT_009a99dc + 0x14))();
  (**(code **)(*DAT_009a99d8 + 0x2c))();
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x28))();
  }
  iVar2 = *(int *)(param_1 + 0x220);
  if (iVar2 != 0) {
    FUN_0049d540();
    FUN_0045bb60(iVar2);
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  if (DAT_009a2388 != (int *)0x0) {
    (**(code **)(*DAT_009a2388 + 4))();
  }
  FUN_00458e30();
  iVar2 = DAT_009ab5f8;
  if (DAT_009ab5f8 != 0) {
    FUN_00453140();
    FUN_0045bb60(iVar2);
    DAT_009ab5f8 = 0;
  }
  FUN_00460c90();
  if (((param_2 != '\0') && (cVar3 = FUN_0045f620(), cVar3 != '\0')) && (DAT_00971eab != '\0')) {
    ChangeDisplaySettingsA((DEVMODEA *)&DAT_00971e08,0x40000001);
  }
  iVar4 = 0;
  iVar2 = DAT_00973268;
  while (iVar2 != 0) {
    piVar1 = &DAT_0097326c + iVar4;
    iVar4 = iVar4 + 1;
    iVar2 = *piVar1;
  }
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    (**(code **)(*(int *)(&DAT_00973268)[iVar4] + 0x18))();
  }
  cVar3 = FUN_0045f620();
  if (cVar3 != '\0') {
    if (DAT_0097333c == 0) {
      _Stack_94.dwOSVersionInfoSize = 0x94;
      GetVersionExA(&_Stack_94);
      DAT_0097333c = _Stack_94.dwMajorVersion;
    }
    if (DAT_0097333c < 5) {
      SystemParametersInfoA(0x61,0,(PVOID)0x0,0);
    }
    else if (*(HHOOK *)(param_1 + 200) != (HHOOK)0x0) {
      UnhookWindowsHookEx(*(HHOOK *)(param_1 + 200));
      *(undefined4 *)(param_1 + 200) = 0;
      return 1;
    }
  }
  return 1;
}


