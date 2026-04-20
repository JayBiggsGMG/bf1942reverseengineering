/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::commitWaterSettings
 * Entry: 002f2f80
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::commitWaterSettings() */

void __thiscall dice::ref2::geom::WaterPatch::commitWaterSettings(WaterPatch *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x30); uVar1 = uVar1 + 1) {
    iVar2 = *(int *)(this + 0x2c) + iVar3;
    if (*(char *)(iVar2 + 0x4c) == '\0') {
      if (*(int **)(iVar2 + 0x54) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x54) + 4))();
        *(undefined4 *)(iVar2 + 0x54) = 0;
        if (*(int **)(iVar2 + 0x54) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x54) + 4))();
          *(undefined4 *)(iVar2 + 0x54) = 0;
        }
        *(undefined4 *)(iVar2 + 0x54) = 0;
      }
      fillColorVertexBlock((PatchWaterCell *)this,1.0,1.0);
    }
    iVar3 = iVar3 + 0x5c;
  }
  return;
}


