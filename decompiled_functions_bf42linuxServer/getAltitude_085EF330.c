// Original: getAltitude
// Cleaned: getAltitude
// Address: 0x085EF330


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::InformationKnown::getAltitude(dice::ref2::Vec3 const&) */

longdouble __thiscall
dice::bf::ai::InformationKnown::getAltitude(InformationKnown *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = SQRT(*(float *)(param_1 + 8) * *(float *)(param_1 + 8) +
               *(float *)(param_1 + 4) * *(float *)(param_1 + 4) +
               *(float *)param_1 * *(float *)param_1);
  local_1c = *(float *)(this + 0x44);
  local_18 = *(float *)(this + 0x48);
  local_14 = *(float *)(this + 0x4c);
  lVar8 = (longdouble)
          (**(code **)(*ref2::geom::terrainBase + 0x5c))(ref2::geom::terrainBase,local_1c,local_14);
  lVar10 = (longdouble)local_18;
  lVar9 = (longdouble)
          (**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,&local_1c);
  if ((longdouble)(float)(lVar10 - lVar8) < lVar9) {
    lVar9 = (longdouble)(float)(lVar10 - lVar8);
  }
  fVar5 = *(float *)param_1 * _DAT_08665fa0;
  fVar6 = *(float *)(param_1 + 4) * _DAT_08665fa0;
  fVar4 = _DAT_08665fa0 * *(float *)(param_1 + 8);
  local_1c = fVar5 + local_1c;
  local_14 = fVar4 + local_14;
  local_18 = fVar6 + local_18;
  fVar3 = fVar1 / _DAT_0866d614;
  for (fVar2 = fVar3; fVar7 = (float)lVar9, fVar2 < fVar1; fVar2 = fVar2 + fVar3) {
    local_18 = fVar6 + local_18;
    local_1c = fVar5 + local_1c;
    local_14 = fVar4 + local_14;
    lVar8 = (longdouble)
            (**(code **)(*ref2::geom::terrainBase + 0x5c))
                      (ref2::geom::terrainBase,local_1c,local_14);
    lVar10 = (longdouble)local_18;
    lVar9 = (longdouble)
            (**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,&local_1c);
    if ((longdouble)(float)(lVar10 - lVar8) < lVar9) {
      lVar9 = (longdouble)(float)(lVar10 - lVar8);
    }
    lVar10 = (longdouble)fVar7;
    if (lVar10 < lVar9) {
      lVar9 = lVar10;
    }
  }
  return (longdouble)fVar7;
}

