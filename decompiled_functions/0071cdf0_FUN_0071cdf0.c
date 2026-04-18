// Function: FUN_0071cdf0
// Address: 0071cdf0


void __thiscall FUN_0071cdf0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  undefined4 unaff_EBP;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar2 = DAT_00a89cd8;
  uVar8 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xc;
  }
  uVar3 = local_14;
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  }
  if (uVar6 < local_14) {
    FUN_005af9f0(local_14,0);
    FUN_0063a3d0(uVar3,local_c,local_8,local_4);
    FUN_005af9f0(uVar3,0);
    FUN_005af9f0(uVar3,0);
    FUN_0063a3d0(uVar3,local_c,local_8,local_4);
    FUN_005af9f0(uVar3,0);
  }
  if (uVar3 != 0) {
    local_18 = 0;
    do {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 4) + local_18);
      local_10 = *(undefined4 *)(param_1 + 0x14);
      puVar11 = puVar9;
      uVar4 = (**(code **)(*piVar2 + 0x8c))(param_2);
      *(undefined1 *)(local_18 + uVar8) = uVar4;
      puVar10 = puVar9;
      cVar5 = (**(code **)(*piVar2 + 0x98))(local_4,puVar9,&local_14);
      *(char *)(uVar8 + *(int *)(param_1 + 0x44)) = cVar5;
      if (cVar5 == '\0') {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x24) + (int)puVar11);
        *puVar7 = *puVar9;
        puVar7[1] = puVar9[1];
        puVar7[2] = puVar9[2];
        *(undefined1 *)(uVar8 + *(int *)(param_1 + 0x34)) =
             *(undefined1 *)(uVar8 + *(int *)(param_1 + 0x14));
      }
      else {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x24) + (int)puVar11);
        *puVar7 = unaff_EBP;
        puVar7[1] = unaff_EBX;
        puVar7[2] = local_18;
        iVar1 = *(int *)(param_1 + 0x34);
        uVar4 = (**(code **)(*piVar2 + 0x8c))(local_10,&stack0xffffffe0);
        *(undefined1 *)(iVar1 + uVar8) = uVar4;
      }
      (**(code **)(*piVar2 + 0xa8))(local_10,puVar9,*(int *)(param_1 + 0x54) + (int)puVar11);
      iVar1 = *(int *)(param_1 + 100);
      uVar4 = (**(code **)(*piVar2 + 0x8c))(unaff_EBX,*(int *)(param_1 + 0x54) + (int)puVar10);
      *(undefined1 *)(uVar8 + iVar1) = uVar4;
      uVar8 = uVar8 + 1;
      local_18 = local_18 + 0xc;
    } while (uVar8 < local_14);
  }
  return;
}


