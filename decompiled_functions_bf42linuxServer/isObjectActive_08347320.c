// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x08347320


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass85::isObjectActive() const */

bool dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass85::isObjectActive(void)

{
  int iVar1;
  
  iVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return iVar1 != 0;
}

