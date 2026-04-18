// Function: FUN_005540e0
// Address: 005540e0


void __thiscall FUN_005540e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x11c) = param_2;
  local_4 = param_1;
  FUN_0040dd80(&local_4,&param_2);
  iVar1 = *(int *)(iVar1 + 0x20c);
  if (local_4 == iVar1) {
    param_2 = 0;
    piVar2 = (int *)FUN_0040dd80(&local_4,&param_2);
    if (*piVar2 == iVar1) {
      return;
    }
  }
  FUN_00508d40();
  return;
}


