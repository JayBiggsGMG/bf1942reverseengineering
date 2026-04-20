/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::getBlock
 * Entry: 002ea5f8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::getBlock(unsigned int) */

void dice::ref2::geom::PatchTerrainLightSampling::getBlock(uint param_1)

{
  undefined4 uVar1;
  int in_r4;
  int in_r5;
  int iVar2;
  int iVar3;
  
  iVar3 = in_r5 * 0x38;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  *(float *)(param_1 + 0xc) = 0.0;
  *(float *)(param_1 + 0x10) = 0.0;
  *(float *)(param_1 + 0x14) = 0.0;
  *(float *)(param_1 + 0x18) = 0.0;
  *(float *)(param_1 + 0x1c) = 0.0;
  *(float *)(param_1 + 0x20) = 0.0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  iVar2 = *(int *)(in_r4 + 0xc) + iVar3;
  *(int *)param_1 = *(int *)(iVar2 + 0x24) * *(int *)(iVar2 + 0x28);
  iVar2 = *(int *)(in_r4 + 0xc) + iVar3;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + *(int *)(in_r4 + 0xc));
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 8);
  uVar1 = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(iVar2 + 0x20);
  return;
}


