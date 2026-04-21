// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08345B50


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass77::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass77::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

