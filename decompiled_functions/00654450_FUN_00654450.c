// Function: FUN_00654450
// Address: 00654450


void __thiscall
FUN_00654450(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_44;
  undefined4 local_40 [16];
  
  uVar7 = 0;
  if ((*(int *)(param_1 + 8) != 0) &&
     ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x44 != 0)) {
    local_44 = 0;
    FUN_00653eb0(param_4,param_6,&local_44);
    puVar3 = (undefined4 *)FUN_00403db0();
    puVar8 = local_40;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    piVar4 = (int *)FUN_00651720();
    (**(code **)(*piVar4 + 0x30))(param_2,local_40);
    FUN_00570630();
    iVar6 = 0x1267;
    for (; uVar5 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(), uVar7 < uVar5;
        uVar7 = uVar7 + 1) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(uVar7);
      piVar4 = *(int **)(param_1 + 8);
      if (piVar4 != *(int **)(param_1 + 0xc)) {
        do {
          iVar1 = *piVar4;
          if (*(int *)(iVar1 + 0x54) != 0) {
            iVar2 = *(int *)(iVar1 + 0x50);
            if (iVar6 != iVar2) {
              (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(param_1 + 0x48 + iVar2 * 4),0);
              (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(param_1 + 0x40 + iVar2 * 4),0);
              iVar6 = iVar2;
            }
            (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iVar1 + 0x54),1);
            FUN_00651dd0(piVar4 + 1);
            (**(code **)(*DAT_009a99d4 + 0x88))(4,0,*(uint *)(param_1 + 0x28 + iVar6 * 4) / 3);
          }
          piVar4 = piVar4 + 0x11;
          uVar7 = param_3;
        } while (piVar4 != *(int **)(param_1 + 0xc));
      }
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))(uVar7);
    }
    FUN_00570630();
    piVar4 = (int *)FUN_00651720();
    (**(code **)(*piVar4 + 0x34))();
  }
  return;
}


