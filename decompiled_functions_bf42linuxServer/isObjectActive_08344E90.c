// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08344E90


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass74::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass74::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

