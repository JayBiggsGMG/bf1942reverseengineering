// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0833EEE0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass46::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass46::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

