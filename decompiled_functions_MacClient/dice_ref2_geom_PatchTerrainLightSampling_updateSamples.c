/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::updateSamples
 * Entry: 002ea6b0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::updateSamples() */

undefined8 __thiscall
dice::ref2::geom::PatchTerrainLightSampling::updateSamples(PatchTerrainLightSampling *this)

{
  double dVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  
  iVar2 = (**(code **)(**(int **)(this + 0x18) + 0x40))();
  iVar6 = 0;
  dVar7 = 255.0;
  for (uVar5 = 0; uVar5 < *(uint *)(this + 0x34); uVar5 = uVar5 + 1) {
    dVar1 = dVar7 * (double)*(float *)(*(int *)(this + 0x38) + iVar6 + 0x18);
    iVar3 = (**(code **)(**(int **)(this + 0x18) + 0x30))();
    *(char *)(*(int *)(this + 0x2c) + *(int *)(this + 0x30) * iVar3 + iVar2) = (char)(int)dVar1;
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
    uVar4 = (**(code **)(**(int **)(this + 0x18) + 0x30))();
    if (uVar4 <= *(uint *)(this + 0x2c)) {
      *(undefined4 *)(this + 0x2c) = 0;
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
    }
    iVar6 = iVar6 + 0x28;
  }
  uVar5 = (**(code **)(**(int **)(this + 0x18) + 0x34))();
  if (uVar5 <= *(uint *)(this + 0x28)) {
    saveLightmap(this);
  }
  return 1;
}


