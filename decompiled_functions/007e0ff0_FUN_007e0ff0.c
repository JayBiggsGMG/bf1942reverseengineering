// Function: FUN_007e0ff0
// Address: 007e0ff0


int __thiscall FUN_007e0ff0(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0x5c))(param_2);
  fVar1 = (float)fVar3;
  if (param_1[5] == 0) {
    iVar2 = FUN_007ecba0();
    param_1[5] = iVar2;
    FUN_007ecdc0(fVar1);
    param_1[4] = (int)fVar1;
    return (int)*(char *)(param_1[5] + param_2);
  }
  if (fVar1 == (float)param_1[4]) {
    return (int)*(char *)(param_1[5] + param_2);
  }
  FUN_007ecdc0(fVar1);
  param_1[4] = (int)fVar1;
  return (int)*(char *)(param_1[5] + param_2);
}


