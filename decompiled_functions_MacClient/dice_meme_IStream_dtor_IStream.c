/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::~IStream
 * Entry: 0087a394
 * Naming: semantic
 */


/* dice::meme::IStream::~IStream() */

void __thiscall dice::meme::IStream::~IStream(IStream *this)

{
  *(undefined ***)this = &PTR__IStream_00932d28;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,&vtable);
  return;
}


