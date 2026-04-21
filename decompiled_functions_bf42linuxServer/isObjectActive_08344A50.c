// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08344A50


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass73::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass73::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

