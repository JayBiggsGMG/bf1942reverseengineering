// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0833F1E0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass47::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass47::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

