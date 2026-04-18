// Function: FUN_007cc5b0
// Address: 007cc5b0


int __thiscall FUN_007cc5b0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2] - param_1[1];
  iVar1 = *param_1;
  if (iVar2 < 0) {
    iVar2 = iVar1 - iVar2 % iVar1;
  }
  else {
    iVar2 = iVar2 % iVar1;
  }
  iVar2 = (iVar1 - iVar2) - param_2;
  if (0 < iVar2) {
    iVar2 = 0;
  }
  iVar2 = iVar2 + param_2;
  iVar3 = param_1[2] + iVar2;
  param_1[2] = iVar3;
  if (iVar3 < 0) {
    param_1[2] = iVar1 - iVar3 % iVar1;
    return iVar2;
  }
  param_1[2] = iVar3 % iVar1;
  return iVar2;
}


