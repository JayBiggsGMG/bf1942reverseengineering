/*
 * Program: Battlefield 1942
 * Function: dice::meme::MemoryOStream::~MemoryOStream
 * Entry: 00526edc
 * Naming: semantic
 */


/* dice::meme::MemoryOStream::~MemoryOStream() */

void __thiscall dice::meme::MemoryOStream::~MemoryOStream(MemoryOStream *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__MemoryOStream_00932dd8;
  operator_delete__(*(void **)(this + 4));
  *(undefined ***)this = &PTR__OStream_00932e84;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


