// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083422F0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass59::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass59::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

