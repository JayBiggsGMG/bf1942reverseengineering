// Original: setOtherState
// Cleaned: setOtherState
// Address: 0x08330A30


/* dice::anim::AnimationState::setOtherState(int, std::string const&) */

void dice::anim::AnimationState::setOtherState(int param_1,string *param_2)

{
  std::string::assign((string *)(param_1 + 0x10c + (int)param_2 * 4));
  *(undefined4 *)(param_1 + 0x114 + (int)param_2 * 4) = 0xffffffff;
  return;
}

