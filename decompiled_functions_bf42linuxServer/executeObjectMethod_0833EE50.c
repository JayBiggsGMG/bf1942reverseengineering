// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0833EE50


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass45::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass45::executeObjectMethod
          (ConsoleClass45 *this)

{
  AnimationStateMachine *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass45)0x0;
    this_00 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine()
    ;
    anim::AnimationStateMachine::writeAnimationSpeedChanges(this_00);
  }
  return 0;
}

