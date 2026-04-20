// Original: getObjectRangeAsString
// Cleaned: getObjectRangeAsString
// Address: 0x083606A0


/* dice::ref2::ConsoleObjectBaseImpl::getObjectRangeAsString() const */

void __thiscall
dice::ref2::ConsoleObjectBaseImpl::getObjectRangeAsString(ConsoleObjectBaseImpl *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 4) = &DAT_0871273c;
  return;
}

