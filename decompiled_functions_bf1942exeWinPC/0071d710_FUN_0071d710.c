// Function: FUN_0071d710
// Address: 0071d710


undefined4 * __thiscall FUN_0071d710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_2[3] == 0) {
    param_1[3] = 0;
    param_1[4] = param_2[4];
    return param_1;
  }
  iVar1 = FUN_0045baf0(4);
  if (iVar1 != 0) {
    uVar2 = FUN_00474ca0();
    uVar2 = FUN_00742100(uVar2);
    param_1[3] = uVar2;
    param_1[4] = param_2[4];
    return param_1;
  }
  param_1[3] = 0;
  param_1[4] = param_2[4];
  return param_1;
}


