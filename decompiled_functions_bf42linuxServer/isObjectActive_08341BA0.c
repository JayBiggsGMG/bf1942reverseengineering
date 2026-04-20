// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08341BA0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass57::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass57::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

