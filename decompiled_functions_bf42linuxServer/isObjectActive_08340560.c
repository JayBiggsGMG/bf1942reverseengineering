// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08340560


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass51::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass51::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

