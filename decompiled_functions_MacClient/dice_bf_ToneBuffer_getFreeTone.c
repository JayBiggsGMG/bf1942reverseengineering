/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::getFreeTone
 * Entry: 003cd8fc
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::getFreeTone() */

longlong __thiscall dice::bf::ToneBuffer::getFreeTone(ToneBuffer *this)

{
  longlong lVar1;
  
  if (*(int *)(this + 0x20) == 0) {
    lVar1 = 0;
  }
  else {
    processCachedTone(this);
    this[8] = (ToneBuffer)0x1;
    this[9] = (ToneBuffer)0x0;
    lVar1 = (ulonglong)*(uint *)(this + 0x2c) + 1;
    *(int *)(this + 0x2c) = (int)lVar1;
  }
  return lVar1;
}


