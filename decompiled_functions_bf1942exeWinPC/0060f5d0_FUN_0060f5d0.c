// Function: FUN_0060f5d0
// Address: 0060f5d0


void __fastcall FUN_0060f5d0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar4 = param_3;
  iVar8 = (int)param_3 - (int)param_1 >> 2;
  iVar7 = param_2 - (int)param_1 >> 2;
  iVar6 = iVar7;
  param_3 = (undefined4 *)iVar8;
  while (iVar2 = iVar6, iVar2 != 0) {
    iVar6 = (int)param_3 % iVar2;
    param_3 = (undefined4 *)iVar2;
  }
  if (((int)param_3 < iVar8) && (0 < (int)param_3)) {
    puVar9 = param_1 + (int)param_3;
    do {
      uVar1 = *puVar9;
      puVar5 = puVar9 + iVar7;
      puVar3 = puVar9;
      if (puVar9 + iVar7 == puVar4) {
        puVar5 = param_1;
      }
      while (puVar5 != puVar9) {
        *puVar3 = *puVar5;
        iVar6 = (int)puVar4 - (int)puVar5 >> 2;
        puVar3 = puVar5;
        if (iVar7 < iVar6) {
          puVar5 = puVar5 + iVar7;
        }
        else {
          puVar5 = param_1 + (iVar7 - iVar6);
        }
      }
      *puVar3 = uVar1;
      puVar9 = puVar9 + -1;
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
  }
  return;
}


