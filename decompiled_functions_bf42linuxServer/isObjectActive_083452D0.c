// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x083452D0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass75::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass75::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

