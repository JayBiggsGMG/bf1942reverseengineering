// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x0833E8A0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass42::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass42::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

