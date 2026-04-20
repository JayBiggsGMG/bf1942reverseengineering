/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BitBuffer::~BitBuffer
 * Entry: 008d9218
 * Naming: semantic
 */


/* dice::bf::ai::BitBuffer::~BitBuffer() */

void __thiscall dice::bf::ai::BitBuffer::~BitBuffer(BitBuffer *this)

{
  operator_delete__(*(void **)(this + 4));
  return;
}


