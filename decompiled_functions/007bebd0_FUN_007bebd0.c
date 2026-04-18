// Function: FUN_007bebd0
// Address: 007bebd0


void __fastcall FUN_007bebd0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  puVar4 = param_3;
  iVar9 = (int)param_3 - (int)param_1 >> 2;
  iVar7 = param_2 - (int)param_1 >> 2;
  iVar6 = iVar7;
  param_3 = (undefined4 *)iVar9;
  while (iVar3 = iVar6, iVar3 != 0) {
    iVar6 = (int)param_3 % iVar3;
    param_3 = (undefined4 *)iVar3;
  }
  if (((int)param_3 < iVar9) && (0 < (int)param_3)) {
    puVar8 = param_1 + (int)param_3;
    do {
      uVar1 = *puVar8;
      puVar5 = puVar8 + iVar7;
      puVar2 = puVar8;
      if (puVar8 + iVar7 == puVar4) {
        puVar5 = param_1;
      }
      while (puVar5 != puVar8) {
        *puVar2 = *puVar5;
        iVar6 = (int)puVar4 - (int)puVar5 >> 2;
        puVar2 = puVar5;
        if (iVar7 < iVar6) {
          puVar5 = puVar5 + iVar7;
        }
        else {
          puVar5 = param_1 + (iVar7 - iVar6);
        }
      }
      *puVar2 = uVar1;
      puVar8 = puVar8 + -1;
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
  }
  return;
}


