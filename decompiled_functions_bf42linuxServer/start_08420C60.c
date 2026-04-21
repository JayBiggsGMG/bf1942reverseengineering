// Original: start
// Cleaned: start
// Address: 0x08420C60


/* dice::ref2::io::AsyncMultiStream::start() */

bool __thiscall dice::ref2::io::AsyncMultiStream::start(AsyncMultiStream *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0xc);
  iVar2 = *(int *)(this + 8);
  if (iVar2 != iVar1) {
    start(this,0);
    this[0x18] = (AsyncMultiStream)0x1;
  }
  return iVar2 != iVar1;
}

