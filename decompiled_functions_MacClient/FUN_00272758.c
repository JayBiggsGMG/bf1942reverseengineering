/*
 * Program: Battlefield 1942
 * Function: FUN_00272758
 * Entry: 00272758
 * Naming: address-based
 */


undefined8 FUN_00272758(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 local_30;
  uint local_2c;
  
  param_3 = param_3 + -1;
  bVar1 = *param_2;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_002717e8();
  }
  iVar3 = _ArrayNew(8,bVar1,0);
  *(int *)(param_1 + 8) = iVar3;
  if (iVar3 == 0) {
    uVar2 = 5;
  }
  else {
    iVar3 = 0;
    while( true ) {
      if ((int)(uint)bVar1 <= iVar3) break;
      if (param_3 < 2) {
        return 4;
      }
      iVar4 = _NTSLengthSB(param_2 + 2,param_3 + -1);
      if (iVar4 == -1) {
        return 4;
      }
      local_2c = (uint)param_2[1];
      local_30 = _SBRefStr(param_1,param_2 + 2);
      _ArrayAppend(*(undefined4 *)(param_1 + 8),&local_30);
      param_2 = param_2 + 1 + iVar4;
      param_3 = param_3 - (iVar4 + 1);
      iVar3 = iVar3 + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


