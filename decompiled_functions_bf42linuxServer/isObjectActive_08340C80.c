// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08340C80


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass54::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass54::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

