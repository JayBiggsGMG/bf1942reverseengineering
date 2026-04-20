// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08342E80


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass63::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass63::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

