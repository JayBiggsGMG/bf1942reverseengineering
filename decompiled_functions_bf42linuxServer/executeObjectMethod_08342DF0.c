// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08342DF0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass62::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass62::executeObjectMethod
          (ConsoleClass62 *this)

{
  AnimationState *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass62)0x0;
    this_00 = (AnimationState *)anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::clearAllIdles(this_00);
  }
  return 0;
}

