/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setOtherState
 * Entry: 003a78d0
 * Naming: semantic
 */


/* dice::anim::AnimationState::setOtherState(int, std::string const&) */

void __thiscall
dice::anim::AnimationState::setOtherState(AnimationState *this,int param_1,string *param_2)

{
  std::string::assign((string *)(this + param_1 * 0xc + 0x124),param_2);
  *(undefined4 *)(this + param_1 * 4 + 0x13c) = 0xffffffff;
  return;
}


