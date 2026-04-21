/*
 * Program: Battlefield 1942
 * Function: FUN_00271e1c
 * Entry: 00271e1c
 * Naming: address-based
 */


undefined8 FUN_00271e1c(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar2 = _ArrayLength(*(undefined4 *)(param_1 + 8));
  lVar4 = 0;
  do {
    if (iVar2 <= (int)lVar4) {
      return 1;
    }
    iVar3 = _ArrayNth(*(undefined4 *)(param_1 + 8),lVar4);
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 == 1) {
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    }
    else if (iVar3 < 1) {
      if (iVar3 < 0) {
        return 0;
      }
      if (param_3 < 1) {
        return 0;
      }
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
      if (cVar1 == -1) {
        iVar3 = _NTSLengthSB(param_2,param_3);
        if (iVar3 == -1) {
          return 0;
        }
        param_2 = param_2 + iVar3;
        param_3 = param_3 - iVar3;
      }
    }
    else {
      if (2 < iVar3) {
        return 0;
      }
      param_2 = param_2 + 2;
      param_3 = param_3 + -2;
    }
    if (param_3 < 0) {
      return 0;
    }
    lVar4 = lVar4 + 1;
  } while( true );
}


