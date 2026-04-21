// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083438A0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass66::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass66::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

