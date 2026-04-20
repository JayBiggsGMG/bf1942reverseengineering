// Original: getLightmapBit
// Cleaned: getLightmapBit
// Address: 0x083DD3B0


/* dice::ref2::geom::PatchTerrain::getLightmapBit(dice::ref2::geom::Patch&, float, float) */

byte __thiscall
dice::ref2::geom::PatchTerrain::getLightmapBit
          (PatchTerrain *this,Patch *param_1,float param_2,float param_3)

{
  ushort *puVar1;
  uint uVar2;
  uint local_15c;
  
  local_15c = (uint)(longlong)ROUND((float)*(uint *)(param_1 + 0x20) * param_3);
  uVar2 = local_15c;
  local_15c = (uint)(longlong)ROUND((float)*(uint *)(param_1 + 0x1c) * param_2);
  puVar1 = (ushort *)(*(int *)(param_1 + 0x18) + uVar2 * 8);
  for (uVar2 = *puVar1 & 0x1fff; uVar2 < local_15c; uVar2 = uVar2 + (*puVar1 & 0x1fff)) {
    puVar1 = *(ushort **)(puVar1 + 2);
  }
  return *(byte *)((int)puVar1 + 1) >> 5 & 1;
}

