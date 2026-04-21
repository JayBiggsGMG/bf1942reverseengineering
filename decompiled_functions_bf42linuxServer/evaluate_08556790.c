// Original: evaluate
// Cleaned: evaluate
// Address: 0x08556790


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPConObjectBehind::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPConObjectBehind::evaluate(BAPConObjectBehind *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  Vec3 *pVVar11;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  
  piVar10 = informationManager;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIBotActionPlan/BAPConObjectBehind.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x42;
  uVar5 = *(uint *)(this + 8) & 0xffff;
  if ((uVar5 == 0) ||
     (iVar7 = *piVar10 + uVar5 * 8, (uint)*(ushort *)(iVar7 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(iVar7 + -8);
  }
  bVar4 = true;
  if (piVar9 != (int *)0x0) {
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar7 = *piVar10 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar5 >> 0x10)) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = *(int **)(iVar7 + -8);
    }
    piVar8 = (int *)0x0;
    local_164 = 0.0;
    local_160 = 0.0;
    if (piVar9 != (int *)0xffffffdc) {
      piVar8 = (int *)piVar9[0xb];
    }
    if ((this[0x10] == (BAPConObjectBehind)0x0) || (piVar8 == (int *)0x0)) {
      pfVar6 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
      local_15c = *pfVar6;
      local_158 = pfVar6[1];
      local_154 = pfVar6[2];
      pVVar11 = (Vec3 *)&local_15c;
    }
    else {
      (**(code **)(*piVar8 + 0x28))(piVar8,&local_15c,0,0);
      local_14c = local_15c;
      pVVar11 = (Vec3 *)&local_14c;
      local_148 = local_158;
      local_144 = local_154;
    }
    ref2::vec3ToVec2XZ(pVVar11,(Vec2 *)&local_164);
    local_16c = 0.0;
    local_168 = 0.0;
    pfVar6 = (float *)(**(code **)(*piVar10 + 0x1c))(piVar10);
    local_158 = pfVar6[1];
    local_15c = *pfVar6;
    local_154 = pfVar6[2];
    ref2::vec3ToVec2XZ((Vec3 *)&local_15c,(Vec2 *)&local_16c);
    local_170 = 0.0;
    local_174 = 0.0;
    iVar7 = (**(code **)(*piVar9 + 0x28))(piVar9);
    local_15c = *(float *)(iVar7 + 0x20);
    local_158 = *(float *)(iVar7 + 0x24);
    local_154 = *(float *)(iVar7 + 0x28);
    pfVar6 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_15c,(Vec2 *)&local_174);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar3 = fVar2 * fVar2 + fVar1 * fVar1;
    if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
      if (_DAT_0867850c <= ABS(fVar3)) {
        *pfVar6 = fVar1 * (1.0 / SQRT(fVar3));
        pfVar6[1] = fVar2 * (1.0 / SQRT(fVar3));
      }
      else {
        *pfVar6 = 0.0;
        pfVar6[1] = 0.0;
      }
    }
    local_17c = local_16c - local_164;
    local_178 = local_168 - local_160;
    local_15c = local_17c;
    local_158 = local_178;
    ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
              ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_17c);
    bVar4 = local_178 * local_170 + local_17c * local_174 <= *(float *)(this + 0xc);
  }
  return bVar4;
}

