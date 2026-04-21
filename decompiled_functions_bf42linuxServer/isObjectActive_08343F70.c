// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08343F70


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass68::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass68::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

