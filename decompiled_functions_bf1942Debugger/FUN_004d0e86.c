/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0e86
 * Entry: 004d0e86
 * Naming: address-based
 */


int FUN_004d0e86(code *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined4 in_EDX;
  int iVar5;
  int local_8;
  
  iVar5 = 0;
  local_8 = 1;
  if ((in_ECX != (int *)0x0) && (*in_ECX != 0)) {
    iVar2 = *in_ECX - param_2;
    if (param_3 == 0) {
      iVar1 = in_ECX[2];
      iVar3 = iVar1 * param_2 + in_ECX[5];
      param_2 = iVar3;
      if (0 < iVar2) {
        do {
          iVar4 = (*param_1)(in_EDX,param_2);
          if (iVar4 == 0) {
            iVar3 = iVar5 * iVar1 + iVar3;
            goto LAB_004d0efe;
          }
          iVar5 = iVar5 + 1;
          param_2 = param_2 + iVar1;
        } while (iVar5 < iVar2);
      }
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004d0cdc(in_EDX,in_ECX[2] * param_2 + in_ECX[5],in_ECX[2],param_1,&local_8);
    }
LAB_004d0efe:
    if ((iVar3 != 0) && (local_8 != 0)) {
      return (iVar3 - in_ECX[5]) / in_ECX[2];
    }
  }
  return -1;
}


