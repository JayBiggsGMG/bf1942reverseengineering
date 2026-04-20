/*
 * Program: BF1942_r.exe
 * Function: FUN_009685b0
 * Entry: 009685b0
 * Naming: address-based
 */


void FUN_009685b0(int *param_1,int *param_2)

{
  int iVar1;
  int *in_ECX;
  int *in_EDX;
  
  *param_1 = -1;
  *param_2 = -1;
  iVar1 = *in_EDX;
  if (((iVar1 == *in_ECX) || (iVar1 == in_ECX[1])) || (iVar1 == in_ECX[2])) {
    if (*param_1 != -1) goto LAB_00968609;
    *param_1 = iVar1;
  }
  iVar1 = in_EDX[1];
  if (((iVar1 == *in_ECX) || (iVar1 == in_ECX[1])) || (iVar1 == in_ECX[2])) {
    if (*param_1 != -1) goto LAB_00968609;
    *param_1 = iVar1;
  }
  iVar1 = in_EDX[2];
  if (((iVar1 != *in_ECX) && (iVar1 != in_ECX[1])) && (iVar1 != in_ECX[2])) {
    return;
  }
  if (*param_1 == -1) {
    *param_1 = iVar1;
    return;
  }
LAB_00968609:
  *param_2 = iVar1;
  return;
}


