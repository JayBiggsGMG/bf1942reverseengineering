// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0833ED40


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass45::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass45::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

