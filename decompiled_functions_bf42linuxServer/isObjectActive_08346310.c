// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08346310


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass79::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass79::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

