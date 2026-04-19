// Function: FUN_0066e660
// Address: 0066e660


undefined4 __thiscall FUN_0066e660(int param_1,int param_2)

{
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    iVar2 = **(int **)(param_1 + 0x3c);
    uVar4 = 5;
    pHVar1 = GetFocus();
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x3c);
    uVar4 = 6;
    pHVar1 = GetFocus();
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
  }
  iVar2 = (**(code **)(iVar2 + 0x34))(uVar3,pHVar1,uVar4);
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(param_1 + 8) = param_2;
  return 1;
}


