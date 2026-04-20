/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::processCachedTone
 * Entry: 003cd958
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::processCachedTone() */

void __thiscall dice::bf::ToneBuffer::processCachedTone(ToneBuffer *this)

{
  char cVar1;
  double dVar2;
  
  if ((this[8] == (ToneBuffer)0x0) || (this[9] == (ToneBuffer)0x0)) {
    this[9] = (ToneBuffer)0x0;
    this[8] = (ToneBuffer)0x0;
  }
  else {
    this[9] = (ToneBuffer)0x0;
    this[8] = (ToneBuffer)0x0;
    dVar2 = (double)distanceToListener(this,*(ITone **)(this + 4));
    cVar1 = allocateFreeTone(this,(float)dVar2);
    if ((cVar1 == '\0') && (cVar1 = allocateNewTone(this,(float)dVar2), cVar1 == '\0')) {
      allocateStealTone(this,(float)dVar2);
    }
  }
  return;
}


