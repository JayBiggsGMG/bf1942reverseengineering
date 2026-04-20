// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08340260


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass50::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass50::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

