/*
 * Program: BF1942_r.exe
 * Function: FUN_008deb60
 * Entry: 008deb60
 * Naming: address-based
 */


void FUN_008deb60(undefined4 *param_1,int param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_3 < 0.0 == (param_3 == 0.0)) {
    iVar1 = FUN_008dd8c1(param_1);
    if (iVar1 != -1) {
      param_3 = param_3 * param_3;
      uVar4 = *param_1;
      uVar5 = param_1[1];
      uVar6 = param_1[2];
      iVar3 = param_2;
      uVar2 = FUN_008dc46e(param_1);
      FUN_008de8e1(uVar2,param_1,uVar4,uVar5,uVar6,iVar3,param_3,iVar1);
      for (iVar1 = *(int *)(param_2 + 4); iVar1 != *(int *)(param_2 + 8); iVar1 = iVar1 + 0xc) {
        iVar3 = FUN_008dc46e(iVar1);
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0xf0;
      }
    }
  }
  return;
}


