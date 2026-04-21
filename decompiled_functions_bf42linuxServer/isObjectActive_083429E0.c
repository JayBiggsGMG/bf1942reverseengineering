// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083429E0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass61::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass61::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

