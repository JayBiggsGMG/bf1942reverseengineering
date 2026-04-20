// Original: fill_n<dice::anim::AnimationState**,unsigned_int,dice::anim::AnimationState*>
// Cleaned: anim::AnimationState
// Address: 0x08334450


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::AnimationState** std::fill_n<dice::anim::AnimationState**, unsigned int,
   dice::anim::AnimationState*>(dice::anim::AnimationState**, unsigned int,
   dice::anim::AnimationState* const&) */

AnimationState **
std::fill_n<dice::anim::AnimationState**,unsigned_int,dice::anim::AnimationState*>
          (AnimationState **param_1,uint param_2,AnimationState **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

