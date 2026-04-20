/*
 * Program: BF1942_r.exe
 * Function: FUN_008376d7
 * Entry: 008376d7
 * Naming: address-based
 */


void FUN_008376d7(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar6 = (int)param_3 - param_1 >> 3;
  iVar9 = param_2 - param_1 >> 3;
  iVar4 = iVar9;
  param_2 = iVar6;
  while (iVar3 = iVar4, iVar3 != 0) {
    iVar4 = param_2 % iVar3;
    param_2 = iVar3;
  }
  if ((param_2 < iVar6) && (0 < param_2)) {
    puVar7 = (undefined4 *)(param_1 + param_2 * 8);
    do {
      uVar1 = puVar7[1];
      uVar2 = *puVar7;
      puVar8 = puVar7;
      if (puVar7 + iVar9 * 2 == param_3) {
        puVar5 = &param_1;
      }
      else {
        puVar5 = &local_8;
      }
      while (puVar5 = (undefined4 *)*puVar5, puVar5 != puVar7) {
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        puVar8 = puVar5;
        if (iVar9 < (int)param_3 - (int)puVar5 >> 3) {
          puVar5 = &local_c;
        }
        else {
          puVar5 = &local_10;
        }
      }
      puVar7 = puVar7 + -2;
      param_2 = param_2 + -1;
      *puVar8 = uVar2;
      puVar8[1] = uVar1;
    } while (param_2 != 0);
  }
  return;
}


