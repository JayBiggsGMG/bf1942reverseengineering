// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BCA10


/* dice::bf::(anonymous namespace)::ConsoleClass983::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass983::executeObjectMethod(ConsoleClass983 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass983)0x0;
    if (ref2::world::playerManager != (int *)0x0) {
      (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
    }
    BFPlayer::debugStats();
  }
  return 0;
}

