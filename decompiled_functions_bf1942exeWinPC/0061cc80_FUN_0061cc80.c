// Function: FUN_0061cc80
// Address: 0061cc80


int * __thiscall FUN_0061cc80(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  param_1[1] = param_3;
  param_1[2] = param_2;
  iVar1 = FUN_0045baf0(param_3 * 4);
  *param_1 = iVar1;
  uVar2 = 0;
  if (param_1[1] != 0) {
    do {
      *(undefined4 *)(*param_1 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[1]);
  }
  return param_1;
}


