/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemoryOStream::setPosition
 * Entry: 00526fd4
 * Naming: semantic
 */


/* dice::meme::MemoryOStream::setPosition(int) */

undefined8 __thiscall dice::meme::MemoryOStream::setPosition(MemoryOStream *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < *(int *)(this + 8))) {
    *(int *)(this + 0xc) = param_1;
    return 1;
  }
  return 0;
}


