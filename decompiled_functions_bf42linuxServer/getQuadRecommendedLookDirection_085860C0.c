// Original: getQuadRecommendedLookDirection
// Cleaned: getQuadRecommendedLookDirection
// Address: 0x085860C0


/* dice::bf::ai::(anonymous namespace)::getQuadRecommendedLookDirection(dice::bf::ai::Information*,
   int) */

_anonymous_namespace_ * __thiscall
dice::bf::ai::(anonymous_namespace)::getQuadRecommendedLookDirection
          (_anonymous_namespace_ *this,Information *param_1,int param_2)

{
  int iVar1;
  float local_1c;
  float local_14;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  switch(param_2) {
  case 0:
    local_1c = -1.0;
    goto LAB_085860f7;
  case 1:
    local_1c = 1.0;
LAB_085860f7:
    local_14 = 0.0;
    break;
  case 2:
    local_14 = 1.0;
    local_1c = 0.0;
    break;
  case 3:
    local_14 = -1.0;
    local_1c = 0.0;
    break;
  case 4:
    local_1c = -0.70710677;
    local_14 = 0.70710677;
    break;
  case 5:
    local_1c = 0.70710677;
    local_14 = -0.70710677;
    break;
  case 6:
    local_1c = 0.70710677;
    local_14 = local_1c;
    break;
  case 7:
    local_1c = -0.70710677;
    local_14 = local_1c;
    break;
  default:
    goto switchD_085860eb_default;
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
  *(float *)this = *(float *)(iVar1 + 0x14) * local_14 - *(float *)(iVar1 + 0x18) * 0.0;
  *(float *)(this + 4) = *(float *)(iVar1 + 0x18) * local_1c - local_14 * *(float *)(iVar1 + 0x10);
  *(float *)(this + 8) = *(float *)(iVar1 + 0x10) * 0.0 - local_1c * *(float *)(iVar1 + 0x14);
switchD_085860eb_default:
  return this;
}

