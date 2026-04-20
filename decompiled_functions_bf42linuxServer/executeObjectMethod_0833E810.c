// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0833E810


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass40::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass40::executeObjectMethod
          (ConsoleClass40 *this)

{
  EVP_PKEY_CTX *in_EAX;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass40)0x0;
    anim::AnimationStateMachine::init(in_EAX);
  }
  return 0;
}

