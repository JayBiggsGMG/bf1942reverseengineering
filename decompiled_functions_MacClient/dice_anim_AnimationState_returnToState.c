/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::returnToState
 * Entry: 003a7af0
 * Naming: semantic
 */


/* dice::anim::AnimationState::returnToState(std::string const&) */

void __thiscall dice::anim::AnimationState::returnToState(AnimationState *this,string *param_1)

{
  std::string::assign((string *)(this + 0x34),param_1);
  return;
}


