// Original: getQuadRecommendedLookDirection
// Cleaned: getQuadRecommendedLookDirection
// Address: 0x08580790


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::getQuadRecommendedLookDirection(dice::bf::ai::Information*,
   int, float) */

_anonymous_namespace_ * __thiscall
dice::bf::ai::(anonymous_namespace)::getQuadRecommendedLookDirection
          (_anonymous_namespace_ *this,Information *param_1,int param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar5 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar5 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar5 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar5 = uVar1 + 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = uVar1;
  }
  uVar2 = (uVar5 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar2 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  iVar4 = ((int)uVar1 >> 0xf) + (uVar2 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = iVar4 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar4;
  }
  fVar3 = (((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
            ((param_3 + param_3) - 0.0) + 0.0) - param_3) * _DAT_086b6b0c;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  switch(param_2) {
  case 0:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar6 = iVar4 + 0x10;
    local_3c = -1.0;
    local_38 = 0.0;
    local_34 = 0.0;
    rotateVec3in2d((_anonymous_namespace_ *)&local_2c,(Vec3 *)&local_3c,fVar3);
    *(float *)this = *(float *)(iVar4 + 0x14) * local_24 - *(float *)(iVar4 + 0x18) * local_28;
    local_34 = local_24;
    local_38 = local_28;
    local_3c = local_2c;
    goto LAB_08580910;
  case 1:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    local_24 = 0.0;
    local_2c = 1.0;
    goto LAB_08580963;
  case 2:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar6 = iVar4 + 0x10;
    local_2c = 0.0;
    local_24 = 1.0;
    break;
  case 3:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar6 = iVar4 + 0x10;
    local_2c = 0.0;
    local_24 = -1.0;
    break;
  case 4:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar6 = iVar4 + 0x10;
    local_2c = -0.70710677;
    local_24 = 0.70710677;
    break;
  case 5:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar6 = iVar4 + 0x10;
    local_2c = 0.70710677;
    local_24 = -0.70710677;
    break;
  case 6:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    local_24 = 0.70710677;
    local_2c = local_24;
    goto LAB_08580963;
  case 7:
    iVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    local_24 = -0.70710677;
    local_2c = local_24;
LAB_08580963:
    iVar6 = iVar4 + 0x10;
    break;
  default:
    goto switchD_085808ad_default;
  }
  local_28 = 0.0;
  rotateVec3in2d((_anonymous_namespace_ *)&local_3c,(Vec3 *)&local_2c,fVar3);
  *(float *)this = *(float *)(iVar6 + 4) * local_34 - *(float *)(iVar6 + 8) * local_38;
LAB_08580910:
  *(float *)(this + 4) = *(float *)(iVar6 + 8) * local_3c - local_34 * *(float *)(iVar4 + 0x10);
  *(float *)(this + 8) = local_38 * *(float *)(iVar4 + 0x10) - local_3c * *(float *)(iVar6 + 4);
switchD_085808ad_default:
  return this;
}

