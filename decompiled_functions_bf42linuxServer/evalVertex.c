// Original: evalVertex
// Cleaned: evalVertex
// Address: 0x083B3C90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SimpleGeom::evalVertex(float, float, dice::ref2::geom::Vertex1SetTex2D&) */

void dice::ref2::geom::SimpleGeom::evalVertex(float param_1,float param_2,Vertex1SetTex2D *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2 * _DAT_0869d968 - _DAT_08678f0c;
  fVar1 = param_1 * _DAT_08678f0c - _DAT_08674bbc;
  fVar3 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar1) || (fVar2 = fVar1, fVar3 = _DAT_08665fac, fVar1 < _DAT_08665fac)) {
    fVar2 = fVar3;
  }
  fVar2 = cosf(fVar2);
  fVar3 = _DAT_08665fa8;
  if ((fVar4 <= _DAT_08665fa8) && (fVar3 = _DAT_08665fac, _DAT_08665fac <= fVar4)) {
    fVar3 = fVar4;
  }
  fVar3 = cosf(fVar3);
  *(float *)param_3 = fVar3 * fVar2;
  fVar3 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar1) || (fVar2 = fVar1, fVar3 = _DAT_08665fac, fVar1 < _DAT_08665fac)) {
    fVar2 = fVar3;
  }
  fVar2 = sinf(fVar2);
  fVar3 = _DAT_08665fa8;
  *(float *)(param_3 + 4) = -fVar2;
  if ((fVar1 <= fVar3) && (fVar3 = fVar1, fVar1 < _DAT_08665fac)) {
    fVar3 = _DAT_08665fac;
  }
  fVar3 = cosf(fVar3);
  fVar1 = _DAT_08665fa8;
  if ((fVar4 <= _DAT_08665fa8) && (fVar1 = fVar4, fVar4 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar4 = sinf(fVar1);
  fVar2 = _DAT_08665f9c;
  *(float *)(param_3 + 8) = fVar4 * fVar3;
  fVar4 = _DAT_086648e8;
  *(float *)param_3 = *(float *)param_3 * _DAT_086648e8;
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)param_3;
  *(float *)(param_3 + 4) = *(float *)(param_3 + 4) * fVar4;
  *(float *)(param_3 + 8) = fVar4 * *(float *)(param_3 + 8);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_3 + 8);
  fVar4 = *(float *)(param_3 + 0x10);
  fVar1 = *(float *)(param_3 + 0x14);
  fVar3 = fVar1 * fVar1 + fVar4 * fVar4 + *(float *)(param_3 + 0xc) * *(float *)(param_3 + 0xc);
  if (fVar2 <= ABS(fVar3 - 1.0)) {
    if (fVar2 <= ABS(fVar3)) {
      fVar3 = 1.0 / SQRT(fVar3);
      *(float *)(param_3 + 0x10) = fVar4 * fVar3;
      *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0xc) * fVar3;
      *(float *)(param_3 + 0x14) = fVar1 * fVar3;
    }
    else {
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined4 *)(param_3 + 0x10) = 0;
    }
  }
  *(float *)(param_3 + 0x18) = param_2;
  *(float *)(param_3 + 0x1c) = param_1;
  return;
}

