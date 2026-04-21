// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08344610


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass72::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass72::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

