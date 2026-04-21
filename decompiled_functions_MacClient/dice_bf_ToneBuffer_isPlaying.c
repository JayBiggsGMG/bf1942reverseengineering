/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::isPlaying
 * Entry: 003cde4c
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::isPlaying() */

ulonglong __thiscall dice::bf::ToneBuffer::isPlaying(ToneBuffer *this)

{
  return ((-(ulonglong)*(uint *)(this + 0x58) | (ulonglong)*(uint *)(this + 0x58)) << 0x20) >> 0x3f;
}


