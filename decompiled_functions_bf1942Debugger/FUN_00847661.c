/*
 * Program: BF1942_r.exe
 * Function: FUN_00847661
 * Entry: 00847661
 * Naming: address-based
 */


undefined4 FUN_00847661(void)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  
  puVar3 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x14) + 0xec))();
  puVar7 = (undefined4 *)(in_ECX + 0x30);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar3 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x14) + 0xf0))();
  *(undefined4 *)(in_ECX + 0x24) = *puVar3;
  *(undefined4 *)(in_ECX + 0x28) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x2c) = puVar3[2];
  iVar6 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xdc))();
  *(float *)(in_ECX + 0x70) = (float)iVar6;
  if (0.0 < (float)iVar6) {
    uVar1 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + 0x4c) + 0x3a0);
    uVar4 = thunk_FUN_0047360f();
    if (uVar4 < uVar1) {
      FUN_00515c90(uVar1,0);
    }
    iVar6 = 0;
    if (0 < (int)uVar1) {
      do {
        iVar5 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xe4))();
        *(undefined4 *)(*(int *)(in_ECX + 0x78) + iVar6 * 4) =
             *(undefined4 *)(*(int *)(iVar5 + 4) + iVar6 * 4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar1);
    }
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x104))();
  *(undefined1 *)(in_ECX + 0x84) = uVar2;
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x268);
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),1);
}


