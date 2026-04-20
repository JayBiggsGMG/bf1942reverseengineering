// Original: getSamples
// Cleaned: getSamples
// Address: 0x083BD370


/* dice::ref2::geom::StandardMeshLightSampling::getSamples(unsigned int, unsigned int,
   dice::ref2::geom::LightSample*) */

undefined4 __thiscall
dice::ref2::geom::StandardMeshLightSampling::getSamples
          (StandardMeshLightSampling *this,uint param_1,uint param_2,LightSample *param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int local_160;
  
  uVar7 = *(uint *)(this + 0x24);
  *(LightSample **)(this + 0x30) = param_3;
  *(uint *)(this + 0x28) = uVar7;
  *(undefined4 *)(this + 0x2c) = 0;
  local_160 = *(int *)(this + 8);
  while ((uVar7 < (uint)((*(int *)(this + 0xc) - local_160 >> 3) * -0x55555555) && (param_2 != 0)))
  {
    pfVar1 = (float *)(*(int *)(this + 8) + uVar7 * 0x18);
    bVar5 = false;
    fVar3 = *pfVar1;
    if ((((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) &&
        (fVar3 = pfVar1[1],
        (byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40)) &&
       (fVar3 = pfVar1[2],
       (byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40)) {
      bVar5 = true;
    }
    if (bVar5) {
      uVar7 = uVar7 + 1;
      *(uint *)(this + 0x24) = uVar7;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(this + 8) + uVar7 * 0x18);
      *(undefined4 *)param_3 = *puVar2;
      *(undefined4 *)(param_3 + 4) = puVar2[1];
      *(undefined4 *)(param_3 + 8) = puVar2[2];
      iVar6 = *(int *)(this + 0x24) * 0x18 + *(int *)(this + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      uVar4 = *(undefined4 *)(iVar6 + 0x14);
      param_3[0x24] = (LightSample)0x0;
      *(undefined4 *)(param_3 + 0x14) = uVar4;
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x1c) = 0;
      *(undefined4 *)(param_3 + 0x18) = 0;
      param_2 = param_2 - 1;
      local_160 = *(int *)(this + 8);
      *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
      uVar7 = *(int *)(this + 0x24) + 1;
      *(uint *)(this + 0x24) = uVar7;
      param_3 = param_3 + 0x28;
    }
  }
  return *(undefined4 *)(this + 0x2c);
}

