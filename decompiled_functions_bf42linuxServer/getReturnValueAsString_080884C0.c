// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x080884C0


/* dice::bf::(anonymous namespace)::ConsoleClass512::getReturnValueAsString() const */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass512::getReturnValueAsString(ConsoleClass512 *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

