// Original: getReturnValueAsString
// Cleaned: getReturnValueAsString
// Address: 0x08360630


/* dice::ref2::ConsoleObjectBaseImpl::getReturnValueAsString() const */

void __thiscall
dice::ref2::ConsoleObjectBaseImpl::getReturnValueAsString(ConsoleObjectBaseImpl *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  return;
}

