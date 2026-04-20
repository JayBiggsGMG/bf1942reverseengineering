// Original: collisionPredicted
// Cleaned: collisionPredicted
// Address: 0x08564360


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBAvoid::collisionPredicted(dice::ref2::Vec3&, dice::ref2::Vec3&, int, float,
   float, dice::ref2::Vec3&, float&) */

longdouble __thiscall
dice::bf::ai::BBAvoid::collisionPredicted
          (BBAvoid *this,Vec3 *param_1,Vec3 *param_2,int param_3,float param_4,float param_5,
          Vec3 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = param_5 * param_5;
  lVar4 = (longdouble)*(float *)param_1;
  lVar5 = (longdouble)*(float *)(param_1 + 4);
  lVar6 = (longdouble)*(float *)(param_1 + 8);
  if ((longdouble)fVar1 <= lVar6 * lVar6 + lVar4 * lVar4 + lVar5 * lVar5) {
    local_2c = *(float *)param_2;
    local_28 = *(float *)(param_2 + 4);
    local_24 = *(float *)(param_2 + 8);
    if (((float)_DAT_08682870 <= local_24 * local_24 + local_28 * local_28 + local_2c * local_2c) &&
       (fVar2 = SQRT(local_24 * local_24 + local_28 * local_28 + local_2c * local_2c),
       (float)_DAT_0867c978 <= fVar2)) {
      fVar3 = _DAT_0866ebd4 / fVar2;
      local_2c = local_2c * fVar3;
      local_28 = local_28 * fVar3;
      local_24 = local_24 * fVar3;
      local_38 = (float)-lVar5;
      local_34 = (float)-lVar6;
      local_3c = (float)-lVar4;
      lVar4 = ((longdouble)local_2c * -lVar4 + -lVar5 * (longdouble)local_28 +
              -lVar6 * (longdouble)local_24) / (longdouble)fVar2;
      if (lVar4 < (longdouble)0) {
        return (longdouble)0;
      }
      ref2::operator*((ref2 *)&local_5c,(float)lVar4,(BaseVector3 *)param_2);
      local_4c = local_5c + *(float *)param_1;
      local_48 = local_58 + *(float *)(param_1 + 4);
      local_44 = local_54 + *(float *)(param_1 + 8);
      lVar5 = (longdouble)local_44 * (longdouble)local_44 +
              (longdouble)local_4c * (longdouble)local_4c +
              (longdouble)local_48 * (longdouble)local_48;
      if (lVar5 < (longdouble)fVar1) {
        lVar4 = (longdouble)(float)lVar4 - SQRT((longdouble)fVar1 - lVar5) / (longdouble)fVar2;
        *param_7 = (float)lVar4;
        if (lVar4 <= (longdouble)param_4) {
          if (lVar4 < (longdouble)0) {
            return (longdouble)0;
          }
          local_3c = local_4c;
          local_38 = local_48;
          local_34 = local_44;
          ref2::operator*((ref2 *)&local_4c,*param_7,(BaseVector3 *)param_2);
          fVar1 = *(float *)(param_1 + 4);
          fVar2 = *(float *)(param_1 + 8);
          *(float *)param_6 = local_4c + *(float *)param_1;
          *(float *)(param_6 + 4) = local_48 + fVar1;
          *(float *)(param_6 + 8) = local_44 + fVar2;
          goto LAB_085643b0;
        }
      }
    }
    lVar4 = (longdouble)0;
  }
  else {
    *param_7 = 0.0;
LAB_085643b0:
    lVar4 = (longdouble)1;
  }
  return lVar4;
}

