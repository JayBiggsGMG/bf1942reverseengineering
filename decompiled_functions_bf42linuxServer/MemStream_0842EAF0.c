// Original: ~MemStream
// Cleaned: MemStream
// Address: 0x0842EAF0


/* dice::ref2::io::MemStream::~MemStream() */

void __thiscall dice::ref2::io::MemStream::~MemStream(MemStream *this)

{
  *(undefined ***)this = &PTR_addRef_086f9948;
  *(undefined ***)(this + 4) = &PTR_addRef_086f99b0;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    free(*(void **)(this + 0xc));
  }
  operator_delete(this);
  return;
}

