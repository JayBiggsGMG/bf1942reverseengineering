// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x0820EBA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass256::getReturnValueAsString() const */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass256::getReturnValueAsString
          (ConsoleClass256 *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

