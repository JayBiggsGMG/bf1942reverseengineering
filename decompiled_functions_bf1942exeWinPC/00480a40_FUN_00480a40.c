// Function: FUN_00480a40
// Address: 00480a40


int FUN_00480a40(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_2;
  if (0 < unaff_EBX) {
    do {
      iVar1 = (*param_4)(param_1,iVar3);
      if (iVar1 == 0) {
        return iVar2 * param_3 + param_2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + param_3;
    } while (iVar2 < unaff_EBX);
  }
  return 0;
}


