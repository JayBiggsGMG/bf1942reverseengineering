/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::calcData
 * Entry: 002f25e4
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::calcData(dice::ref2::geom::PatchWaterCell*, float, float) */

void dice::ref2::geom::WaterPatch::calcData(PatchWaterCell *param_1,float param_2,float param_3)

{
  bool bVar1;
  int iVar2;
  int in_r4;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  iVar2 = FUN_007a44cc((double)param_2,(double)param_3,param_1);
  *(undefined4 *)(in_r4 + 0x50) = 1;
  *(undefined1 *)(in_r4 + 0x4c) = 0;
  bVar1 = true;
  uVar3 = 0;
  do {
    uVar4 = 0;
    do {
      dVar5 = (double)(**(code **)(*terrainBase + 0x44))();
      if (dVar5 <= (double)*(float *)(iVar2 + 0x18)) {
        bVar1 = false;
      }
      else {
        *(undefined4 *)(in_r4 + 0x50) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x11);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x11);
  *(undefined4 *)(in_r4 + 0x50) = 0;
  if (bVar1) {
    *(undefined1 *)(in_r4 + 0x4c) = 1;
  }
  FUN_007a4518();
  return;
}


