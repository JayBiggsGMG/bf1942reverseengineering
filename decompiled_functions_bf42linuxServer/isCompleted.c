// Original: isCompleted
// Cleaned: isCompleted
// Address: 0x08420C30


/* dice::ref2::io::AsyncMultiStream::isCompleted() */

bool __thiscall dice::ref2::io::AsyncMultiStream::isCompleted(AsyncMultiStream *this)

{
  bool bVar1;
  
  if (this[0x18] == (AsyncMultiStream)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(this + 0x1c) == -1;
  }
  return bVar1;
}

