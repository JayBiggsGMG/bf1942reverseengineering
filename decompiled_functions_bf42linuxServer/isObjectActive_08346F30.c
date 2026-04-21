// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08346F30


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass84::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass84::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

