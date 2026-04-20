/*
 * Program: Battlefield 1942
 * Function: _SubtractRect
 * Entry: 0002bae0
 * Naming: semantic
 */


undefined8 _SubtractRect(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_2;
  iVar2 = *param_3;
  *param_1 = iVar1;
  iVar3 = param_2[1];
  iVar4 = param_2[2];
  param_1[1] = iVar3;
  iVar5 = param_2[3];
  param_1[2] = iVar4;
  param_1[3] = iVar5;
  if ((((iVar2 <= iVar1) && (iVar4 <= param_3[2])) && (param_3[1] <= iVar3)) &&
     (iVar5 <= param_3[3])) {
    return 1;
  }
  if ((iVar2 <= iVar1) && (param_2[2] <= param_3[2])) {
    if (param_2[1] < param_3[1]) {
      param_1[3] = param_3[1];
    }
    if (param_3[3] < param_2[3]) {
      param_1[1] = param_3[3];
    }
  }
  if ((param_3[1] <= param_2[1]) && (param_2[3] <= param_3[3])) {
    if (*param_2 < *param_3) {
      param_1[2] = *param_3;
    }
    if (param_3[2] < param_2[2]) {
      *param_1 = param_3[2];
    }
  }
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    return 1;
  }
  return 0;
}


