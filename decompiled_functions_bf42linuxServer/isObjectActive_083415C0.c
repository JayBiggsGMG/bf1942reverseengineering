// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083415C0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass56::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass56::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

