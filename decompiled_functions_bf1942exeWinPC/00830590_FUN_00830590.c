// Function: FUN_00830590
// Address: 00830590


void __fastcall FUN_00830590(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  *param_3 = -1;
  *param_4 = -1;
  iVar1 = *param_2;
  if (((iVar1 == *param_1) || (iVar1 == param_1[1])) || (iVar1 == param_1[2])) {
    if (*param_3 != -1) goto LAB_008305f2;
    *param_3 = iVar1;
  }
  iVar1 = param_2[1];
  if (((iVar1 == *param_1) || (iVar1 == param_1[1])) || (iVar1 == param_1[2])) {
    if (*param_3 != -1) goto LAB_008305f2;
    *param_3 = iVar1;
  }
  iVar1 = param_2[2];
  if (((iVar1 != *param_1) && (iVar1 != param_1[1])) && (iVar1 != param_1[2])) {
    return;
  }
  if (*param_3 == -1) {
    *param_3 = iVar1;
    return;
  }
LAB_008305f2:
  *param_4 = iVar1;
  return;
}


