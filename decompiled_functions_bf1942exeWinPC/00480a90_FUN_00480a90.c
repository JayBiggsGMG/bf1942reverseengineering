// Function: FUN_00480a90
// Address: 00480a90


int FUN_00480a90(undefined4 param_1,int param_2,int param_3,code *param_4,undefined4 *param_5)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = in_EAX + -1;
  *param_5 = 0;
  if (-1 < iVar4) {
    do {
      iVar3 = iVar4 + iVar2 >> 1;
      iVar1 = (*param_4)(iVar3 * param_3 + param_2,param_1);
      if (iVar1 == 0) {
        *param_5 = 1;
LAB_00480ad0:
        iVar4 = iVar3 + -1;
      }
      else {
        if (-1 < iVar1) goto LAB_00480ad0;
        iVar2 = iVar3 + 1;
      }
    } while (iVar2 <= iVar4);
  }
  return iVar2 * param_3 + param_2;
}


