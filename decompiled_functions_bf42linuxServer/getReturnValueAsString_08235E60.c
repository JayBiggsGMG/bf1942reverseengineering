// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x08235E60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass128::getReturnValueAsString() const */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass128::getReturnValueAsString
          (ConsoleClass128 *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

