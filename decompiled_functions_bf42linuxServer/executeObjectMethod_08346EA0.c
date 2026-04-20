// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08346EA0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass83::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass83::executeObjectMethod
          (ConsoleClass83 *this)

{
  AnimationStateMachine *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass83)0x0;
    this_00 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine()
    ;
    anim::AnimationStateMachine::list(this_00);
  }
  return 0;
}

