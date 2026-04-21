/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getLightmapBit
 * Entry: 002e6c48
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getLightmapBit(dice::ref2::geom::Patch&, float, float) */

ulonglong __thiscall
dice::ref2::geom::PatchTerrain::getLightmapBit
          (PatchTerrain *this,Patch *param_1,float param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  double dVar6;
  
  dVar6 = (double)param_2;
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = FUN_007a4420((double)(param_3 *
                               (float)((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0)),
                       this);
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar4 = FUN_007a4420((double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,uVar1) -
                                                              4503599627370496.0)));
  if (uVar2 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar1 <= uVar4) {
    uVar4 = 0;
  }
  puVar5 = (ushort *)(*(int *)(param_1 + 0x18) + uVar3 * 8);
  for (uVar2 = *(ushort *)(*(int *)(param_1 + 0x18) + uVar3 * 8) & 0x1fff; uVar2 < uVar4;
      uVar2 = uVar2 + (*puVar5 & 0x1fff)) {
    puVar5 = *(ushort **)(puVar5 + 2);
  }
  return (-(((ulonglong)*(byte *)puVar5 << 0x20) >> 0x25 & 1) << 0x20) >> 0x3f;
}


