// Original: getHeight
// Cleaned: getHeight
// Address: 0x083DD590


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::getHeight(float, float) const */

void __regparm2 dice::ref2::geom::PatchTerrain::getHeight(float param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  undefined4 local_24;
  undefined4 local_1c;
  
  fVar3 = in_stack_00000008 * *(float *)(in_stack_00000004 + 0xc4);
  uVar1 = (uint)ROUND(fVar3);
  fVar4 = *(float *)(in_stack_00000004 + 0xc4) * in_stack_0000000c;
  uVar2 = (uint)ROUND(fVar4);
  fVar3 = fVar3 - (float)(int)uVar1;
  fVar4 = fVar4 - (float)(int)uVar2;
  if ((((uVar1 & 1) == 0) || ((((byte)uVar2 ^ 1) & 1) == 0)) &&
     (((((byte)uVar1 ^ 1) & 1) == 0 || ((uVar2 & 1) == 0)))) {
    if (fVar4 >= fVar3) {
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1,param_2);
      fVar4 = _DAT_0866ebd4 - fVar4;
      local_1c = (float)iVar6;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2 + 1);
      fVar3 = ((float)iVar7 - local_1c) * fVar3 + ((float)iVar6 - local_1c) * fVar4;
      goto LAB_083dd695;
    }
    iVar6 = (**(code **)(*heightMap + 0x1c))
                      (heightMap,uVar1 + 1,uVar2,
                       (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                       (ushort)(fVar4 == fVar3) << 0xe);
    local_1c = (float)iVar6;
    iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2 + 1);
    fVar3 = _DAT_0866ebd4 - fVar3;
    local_24 = (float)iVar6 - local_1c;
    iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
    fVar3 = ((float)iVar6 - local_1c) * fVar3;
  }
  else {
    fVar5 = _DAT_0866ebd4 - fVar3;
    uVar8 = (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
            (ushort)(fVar5 == fVar4) << 0xe;
    if ((char)(uVar8 >> 8) != '\0') {
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2 + 1);
      local_1c = (float)iVar6;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2);
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1);
      fVar3 = ((float)iVar7 - local_1c) * (1.0 - fVar3) + ((float)iVar6 - local_1c) * (1.0 - fVar4);
      goto LAB_083dd695;
    }
    iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2,uVar8);
    local_1c = (float)iVar6;
    iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1);
    local_24 = (float)iVar6 - local_1c;
    iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2);
    fVar3 = ((float)iVar6 - local_1c) * fVar3;
  }
  local_24 = local_24 * fVar4;
  fVar3 = fVar3 + local_24;
LAB_083dd695:
  fVar3 = (fVar3 + local_1c) * *(float *)(in_stack_00000004 + 0xbc);
  if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
    (**(code **)(**(int **)(in_stack_00000004 + 0x14) + 0x98))(*(int **)(in_stack_00000004 + 0x14));
  }
  return;
}

