// Function: FUN_005b8700
// Address: 005b8700


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b8700(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uStack_1d0;
  undefined4 auStack_1c0 [16];
  undefined4 auStack_180 [16];
  undefined4 auStack_140 [16];
  undefined4 auStack_100 [16];
  undefined4 auStack_c0 [16];
  undefined4 auStack_80 [16];
  undefined4 auStack_40 [16];
  
  FUN_006038c0();
  FUN_0045fea0();
  FUN_0045fe30();
  FUN_005b8360();
  FUN_005b83e0();
  FUN_0045ff10();
  FUN_005b8460();
  FUN_004605c0(3,3);
  FUN_00460400(2,3);
  FUN_004604e0(2,3);
  FUN_00460400(2,0);
  FUN_005b8560();
  FUN_005b85e0();
  puVar5 = *(undefined4 **)(param_1 + 4);
  if (puVar5 != *(undefined4 **)(param_1 + 8)) {
    puVar9 = puVar5 + 9;
    do {
      if (*(char *)(puVar9 + 1) != '\0') {
        puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 0x5c))();
        puVar10 = puVar6;
        puVar11 = auStack_180;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        puVar10 = auStack_80;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_0040d240(auStack_80);
        puVar6 = (undefined4 *)(**(code **)(*param_3 + 0x60))();
        puVar10 = puVar6;
        puVar11 = auStack_1c0;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        puVar10 = auStack_140;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_0040d240(auStack_140);
        puVar6 = auStack_1c0;
        puVar10 = auStack_100;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_0040d2e0(auStack_100,auStack_180);
        uVar7 = (**(code **)(*(int *)*puVar5 + 100))();
        puVar6 = auStack_1c0;
        puVar10 = auStack_c0;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_0040d2e0(auStack_c0,uVar7);
        puVar6 = auStack_1c0;
        puVar10 = auStack_40;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_0040d2e0(auStack_40,&DAT_009ab8f8);
        FUN_00604670();
        FUN_005b8660();
        (**(code **)(*param_3 + 0x5c))();
        uVar1 = FUN_00804af0();
        uVar2 = FUN_00804af0();
        uVar3 = FUN_00804af0();
        uVar4 = FUN_00804af0();
        uStack_1d0 = CONCAT13(uVar4,CONCAT21(CONCAT11(uVar1,uVar2),uVar3));
        FUN_005b84e0(uStack_1d0);
        (**(code **)(*param_2 + 0x78))(puVar9 + 2,param_3,0);
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      }
      puVar5 = puVar5 + 0x13;
      puVar9 = puVar9 + 0x13;
    } while (puVar5 != *(undefined4 **)(param_1 + 8));
  }
  FUN_00603900();
  return;
}


