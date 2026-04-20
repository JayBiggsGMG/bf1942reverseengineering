// Original: changeAnimationSpeed
// Cleaned: changeAnimationSpeed
// Address: 0x0832F810


/* dice::anim::AnimationState::changeAnimationSpeed(float, float) */

void __thiscall
dice::anim::AnimationState::changeAnimationSpeed(AnimationState *this,float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  
  this[5] = (AnimationState)0x1;
  for (uVar2 = 0; iVar1 = *(int *)(this + 0xf4),
      uVar2 < (uint)((*(int *)(this + 0xf8) - iVar1 >> 2) * -0x55555555); uVar2 = uVar2 + 1) {
    if (uVar2 == 0) {
      *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) + param_1;
    }
    if (uVar2 == 1) {
      *(float *)(*(int *)(this + 0xf4) + 0x10) = *(float *)(*(int *)(this + 0xf4) + 0x10) + param_2;
    }
  }
  return;
}

