// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x081762F0


/* dice::bf::(anonymous namespace)::ConsoleClass32::getReturnValueAsString() const */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass32::getReturnValueAsString(ConsoleClass32 *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

