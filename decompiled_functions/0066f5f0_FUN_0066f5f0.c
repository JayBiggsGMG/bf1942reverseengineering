// Function: FUN_0066f5f0
// Address: 0066f5f0


undefined4 __thiscall FUN_0066f5f0(int param_1,int param_2)

{
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    iVar2 = **(int **)(param_1 + 0x20c);
    uVar4 = 0x15;
    pHVar1 = GetFocus();
    uVar3 = *(undefined4 *)(param_1 + 0x20c);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x20c);
    uVar4 = 0x16;
    pHVar1 = GetFocus();
    uVar3 = *(undefined4 *)(param_1 + 0x20c);
  }
  iVar2 = (**(code **)(iVar2 + 0x34))(uVar3,pHVar1,uVar4);
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(param_1 + 8) = param_2;
  return 1;
}


