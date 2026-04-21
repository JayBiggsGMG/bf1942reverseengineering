// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x082500F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass86::getReturnValueAsString() const */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass86::getReturnValueAsString
          (ConsoleClass86 *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

