// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0833E9B0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass42::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass42::executeObjectMethod
          (ConsoleClass42 *this)

{
  AnimationManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass42)0x0;
    this_00 = (AnimationManager *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
    anim::AnimationManager::saveCache(this_00);
  }
  return 0;
}

