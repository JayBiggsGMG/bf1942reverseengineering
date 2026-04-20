// Original: getImpactPosition
// Cleaned: getImpactPosition
// Address: 0x08540370


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Aimer::getImpactPosition(dice::ref2::Vec3&, dice::ref2::Vec3 const&, float) const
    */

void __thiscall
dice::bf::ai::Aimer::getImpactPosition(Aimer *this,Vec3 *param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = *(float *)(this + 8);
  fVar1 = *(float *)this;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    fVar1 = *(float *)(this + 0xc) * param_3;
    *(float *)param_1 = *(float *)param_1 * fVar1;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) * fVar1;
    *(float *)(param_1 + 8) = fVar1 * *(float *)(param_1 + 8);
    fVar2 = param_3 * param_3 * _DAT_086648e8;
    fVar1 = fVar2 * 0.0;
    *(float *)param_1 = fVar2 * 0.0 + *(float *)param_1;
    *(float *)(param_1 + 4) = fVar3 * fVar2 + *(float *)(param_1 + 4);
  }
  else {
    fVar4 = *(float *)param_2;
    fVar5 = *(float *)(param_2 + 4);
    fVar6 = *(float *)(param_2 + 8);
    fVar2 = *(float *)(this + 0xc);
    fVar7 = fVar4 * fVar2 * fVar1;
    fVar8 = fVar5 * fVar2 * fVar1;
    fVar1 = fVar6 * fVar2 * fVar1;
    *(float *)param_1 = fVar7;
    *(float *)(param_1 + 4) = fVar8;
    *(float *)(param_1 + 8) = fVar1;
    fVar7 = fVar7 + 0.0;
    *(float *)param_1 = fVar7;
    fVar8 = fVar8 + fVar3;
    *(float *)(param_1 + 4) = fVar8;
    fVar1 = fVar1 + 0.0;
    *(float *)(param_1 + 8) = fVar1;
    fVar9 = _DAT_086648e8 / (1.0 - *(float *)this);
    fVar3 = param_3 * param_3;
    *(float *)param_1 = fVar7 * fVar9 * fVar3;
    *(float *)(param_1 + 4) = fVar8 * fVar9 * fVar3;
    *(float *)(param_1 + 8) = fVar3 * fVar9 * fVar1;
    fVar1 = param_3 * fVar6 * fVar2;
    *(float *)param_1 = fVar4 * fVar2 * param_3 + *(float *)param_1;
    *(float *)(param_1 + 4) = fVar5 * fVar2 * param_3 + *(float *)(param_1 + 4);
  }
  *(float *)(param_1 + 8) = fVar1 + *(float *)(param_1 + 8);
  return;
}

