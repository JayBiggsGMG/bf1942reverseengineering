// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08345710


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass76::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass76::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

