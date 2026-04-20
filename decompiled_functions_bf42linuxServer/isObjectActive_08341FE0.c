// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08341FE0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass58::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass58::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationState();
  return iVar1 != 0;
}

