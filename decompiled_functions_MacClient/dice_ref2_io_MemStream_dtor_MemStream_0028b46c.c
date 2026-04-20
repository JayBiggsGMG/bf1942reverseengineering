/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::~MemStream
 * Entry: 0028b46c
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::~MemStream() */

void __thiscall dice::ref2::io::MemStream::~MemStream(MemStream *this)

{
  *(undefined ***)this = &PTR_addRef_0091a888;
  *(undefined ***)(this + 4) = &PTR_addRef_0091a8f0;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    _free(*(void **)(this + 0xc));
  }
  operator_delete(this);
  return;
}


