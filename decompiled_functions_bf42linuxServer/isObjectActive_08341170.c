// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08341170


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass55::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass55::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

