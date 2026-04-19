// Function: FUN_006990c0
// Address: 006990c0


void __thiscall
FUN_006990c0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  *param_1 = param_2;
  param_1[5] = param_3;
  iVar1 = *param_2;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_2[1] = (int)param_1;
  }
  else {
    *(undefined4 **)(iVar1 + 8) = param_1;
  }
  param_1[2] = 0;
  *param_2 = (int)param_1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = param_4;
  param_1[7] = param_5;
  return;
}


