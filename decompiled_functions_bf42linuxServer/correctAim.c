// Original: correctAim
// Cleaned: correctAim
// Address: 0x08541740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAAimAt::correctAim(dice::bf::ai::Bot*) */

float * __thiscall dice::bf::ai::BAPAAimAt::correctAim(BAPAAimAt *this,Bot *param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longdouble lVar6;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(param_1 + 0x138);
  pfVar1 = (float *)(iVar2 + 0x2c);
  if (*(char *)(iVar2 + 0x50) == '\0') {
    lVar6 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    fVar3 = _DAT_08684fdc;
    if ((longdouble)_DAT_0866d614 < lVar6 - (longdouble)*(float *)(param_1 + 0x118)) {
      *(float *)(iVar2 + 0x2c) = *(float *)(iVar2 + 0x2c) * _DAT_08684fdc;
      *(float *)(iVar2 + 0x30) = *(float *)(iVar2 + 0x30) * fVar3;
      *(float *)(iVar2 + 0x34) = fVar3 * *(float *)(iVar2 + 0x34);
    }
  }
  else {
    if (*(char *)(iVar2 + 0x51) == '\0') {
      lVar6 = (longdouble)ref2::distXZ((Vec3 *)(iVar2 + 0x54),(Vec3 *)(iVar2 + 0x6c));
      *(float *)(iVar2 + 0x30) =
           (float)(lVar6 * (longdouble)_DAT_08665fa0 + (longdouble)*(float *)(iVar2 + 0x30));
    }
    else {
      local_2c = *(float *)(iVar2 + 0x60) - *(float *)(iVar2 + 8);
      local_28 = *(float *)(iVar2 + 100) - *(float *)(iVar2 + 0xc);
      local_24 = *(float *)(iVar2 + 0x68) - *(float *)(iVar2 + 0x10);
      local_4c = *(float *)(iVar2 + 0x6c) - *(float *)(iVar2 + 8);
      local_48 = *(float *)(iVar2 + 0x70) - *(float *)(iVar2 + 0xc);
      local_44 = *(float *)(iVar2 + 0x74) - *(float *)(iVar2 + 0x10);
      local_74 = 0.0;
      local_70 = 0.0;
      local_7c = 0;
      local_78 = 0;
      local_84 = 0.0;
      local_80 = 0.0;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      ref2::vec3ToVec2XZ((Vec3 *)(iVar2 + 8),(Vec2 *)&local_7c);
      ref2::vec3ToVec2XZ((Vec3 *)&local_3c,(Vec2 *)&local_74);
      ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_84);
      fVar3 = local_74 * local_74 + local_70 * local_70;
      if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
        if (_DAT_0867850c <= ABS(fVar3)) {
          local_74 = local_74 * (1.0 / SQRT(fVar3));
          local_70 = (1.0 / SQRT(fVar3)) * local_70;
        }
        else {
          local_74 = 0.0;
          local_70 = 0.0;
        }
      }
      local_88 = 0.0;
      local_94 = local_84 * local_74 + local_80 * local_70;
      local_8c = 1.0;
      local_90 = local_80 * local_74 - local_84 * local_70;
      ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
                ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_94);
      fVar3 = SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38) *
              (1.0 / (local_8c * local_94 + local_88 * local_90));
      fVar4 = local_24 * local_24 + local_28 * local_28 + local_2c * local_2c;
      if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar4)) {
          fVar4 = 1.0 / SQRT(fVar4);
          local_2c = local_2c * fVar4;
          local_28 = local_28 * fVar4;
          local_24 = fVar4 * local_24;
        }
        else {
          local_2c = 0.0;
          local_28 = 0.0;
          local_24 = 0.0;
        }
      }
      fVar4 = (*(float *)(iVar2 + 0x70) - (local_28 * fVar3 + *(float *)(iVar2 + 0xc))) *
              _DAT_08686c54;
      fVar5 = _DAT_08686c54 *
              (*(float *)(iVar2 + 0x74) - (local_24 * fVar3 + *(float *)(iVar2 + 0x10)));
      *pfVar1 = (*(float *)(iVar2 + 0x6c) - (local_2c * fVar3 + *(float *)(iVar2 + 8))) *
                _DAT_08686c54 + *pfVar1;
      *(float *)(iVar2 + 0x30) = fVar4 + *(float *)(iVar2 + 0x30);
      *(float *)(iVar2 + 0x34) = fVar5 + *(float *)(iVar2 + 0x34);
    }
    *(undefined1 *)(iVar2 + 0x50) = 0;
  }
  return pfVar1;
}

