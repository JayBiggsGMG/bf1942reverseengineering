// Original: updateSamples
// Cleaned: updateSamples
// Address: 0x083BD4F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::StandardMeshLightSampling::updateSamples() */

undefined4 __thiscall
dice::ref2::geom::StandardMeshLightSampling::updateSamples(StandardMeshLightSampling *this)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *local_40;
  uint local_38;
  
  fVar4 = _DAT_08674ba0;
  iVar5 = *(int *)(this + 0x28);
  local_38 = 0;
  if (*(int *)(this + 0x2c) != 0) {
    iVar7 = 0;
    iVar6 = iVar5 * 0x18;
    do {
      local_40 = (float *)(*(int *)(this + 8) + iVar6);
      while( true ) {
        bVar3 = false;
        fVar2 = *local_40;
        if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) &&
            (fVar2 = local_40[1],
            (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) &&
           (fVar2 = local_40[2],
           (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) {
          bVar3 = true;
        }
        if (!bVar3) break;
        iVar6 = iVar6 + 0x18;
        local_40 = local_40 + 6;
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 0x18;
      pfVar1 = (float *)(*(int *)(this + 0x30) + 0x18 + iVar7);
      iVar7 = iVar7 + 0x28;
      *(char *)(iVar5 + *(int *)(this + 0x20)) = (char)(short)ROUND(*pfVar1 * fVar4);
      iVar5 = iVar5 + 1;
      local_38 = local_38 + 1;
    } while (local_38 < *(uint *)(this + 0x2c));
  }
  return 1;
}

