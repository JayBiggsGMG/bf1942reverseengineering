// Function: FUN_0066fe80
// Address: 0066fe80


undefined4 __thiscall FUN_0066fe80(int param_1,int param_2)

{
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    iVar2 = **(int **)(param_1 + 0x54);
    uVar4 = 5;
    pHVar1 = GetFocus();
    uVar3 = *(undefined4 *)(param_1 + 0x54);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x54);
    uVar4 = 6;
    pHVar1 = GetFocus();
    uVar3 = *(undefined4 *)(param_1 + 0x54);
  }
  iVar2 = (**(code **)(iVar2 + 0x34))(uVar3,pHVar1,uVar4);
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(param_1 + 8) = param_2;
  return 1;
}


