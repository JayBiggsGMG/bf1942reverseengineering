// Function: FUN_00740b90
// Address: 00740b90


int * __thiscall FUN_00740b90(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_4;
  piVar3 = (int *)FUN_00740a00(&param_4,&param_3);
  iVar1 = *piVar3;
  if (iVar1 != *(int *)(param_1 + (iVar2 * 3 + 0x15) * 4)) {
    piVar3 = (int *)FUN_005a96a0(&param_4,iVar1);
    *param_2 = *piVar3;
    return param_2;
  }
  *param_2 = iVar1;
  return param_2;
}


