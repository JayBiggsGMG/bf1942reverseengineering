// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x0820D600


/* dice::ref2::world::(anonymous namespace)::ConsoleClass200::getReturnValueAsString() const */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass200::getReturnValueAsString
          (ConsoleClass200 *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

