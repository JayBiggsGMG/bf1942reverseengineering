// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08342CE0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass62::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass62::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

