// Original: getDamage
// Cleaned: getDamage
// Address: 0x08326430


/* dice::ref2::world::Projectile::getDamage(int, dice::ref2::Pos3) */

longdouble
dice::ref2::world::Projectile::getDamage
          (int param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longdouble lVar4;
  float local_30;
  
  iVar3 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar3 + 0x1bc) == 0) {
    lVar4 = (longdouble)(**(code **)(*materialManager + 0x54))(materialManager,param_2,0,0);
    local_30 = (float)lVar4;
  }
  else {
    local_30 = *(float *)(*(int *)(iVar3 + 0x1bc) + 8);
  }
  if ((*(float *)(iVar3 + 0x194) < 1.0) && (0.0 < *(float *)(iVar3 + 0x198))) {
    param_3 = param_3 - *(float *)(param_1 + 0x134);
    param_4 = param_4 - *(float *)(param_1 + 0x138);
    param_5 = param_5 - *(float *)(param_1 + 0x13c);
    fVar2 = SQRT(param_5 * param_5 + param_3 * param_3 + param_4 * param_4);
    if (*(float *)(iVar3 + 0x198) < fVar2) {
      fVar1 = *(float *)(iVar3 + 0x19c);
      if (fVar2 <= fVar1) {
        fVar2 = (1.0 - *(float *)(iVar3 + 0x194)) *
                ((fVar1 - fVar2) / (fVar1 - *(float *)(iVar3 + 0x198))) + *(float *)(iVar3 + 0x194);
      }
      else {
        fVar2 = *(float *)(iVar3 + 0x194);
      }
      local_30 = local_30 * fVar2;
    }
  }
  return (longdouble)local_30;
}

