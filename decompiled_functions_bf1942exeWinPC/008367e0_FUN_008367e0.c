// Function: FUN_008367e0
// Address: 008367e0


void __fastcall FUN_008367e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 0x30);
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),local_4,local_8);
  uStack_18 = 0;
  if (uStack_10 < uStack_14) {
    iVar2 = -uStack_10;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34) - uStack_10;
  }
  uVar9 = 1;
  puVar8 = &stack0xffffffdc;
  puVar7 = &stack0xffffffe0;
  puVar6 = &stack0xffffffe4;
  puVar5 = &uStack_18;
  uVar3 = *(int *)(param_1 + 0x34) - (uStack_14 + iVar2);
  uVar4 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x2c))
            (*(int **)(param_1 + 8),0,uVar3,puVar5,puVar6,puVar7,puVar8,1);
  if ((*(char *)(param_1 + 0xc) == '\0') && (*(uint *)(iVar1 + 0x38) < uVar3)) {
    FUN_00836580(puVar7,puVar6,*(undefined4 *)(iVar1 + 0x30),*(uint *)(iVar1 + 0x38),
                 *(undefined4 *)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  else {
    FUN_008363b0(puVar7,puVar6,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38),
                 *(undefined4 *)(param_1 + 0x10));
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))(*(int **)(param_1 + 8),uVar9,puVar8,puVar7,puVar6);
  *(uint *)(param_1 + 0x14) = uVar3 + (int)puVar5;
  *(uint *)(param_1 + 0x10) = uVar3;
  (**(code **)(**(int **)(param_1 + 8) + 0x34))(*(int **)(param_1 + 8),puVar5);
  *(uint *)(param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  return;
}


