// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08344390


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass70::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass70::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

