// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08343CF0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass67::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass67::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

