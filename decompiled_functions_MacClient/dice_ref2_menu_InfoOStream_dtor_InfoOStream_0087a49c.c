/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::InfoOStream::~InfoOStream
 * Entry: 0087a49c
 * Naming: semantic
 */


/* dice::ref2::menu::InfoOStream::~InfoOStream() */

void __thiscall dice::ref2::menu::InfoOStream::~InfoOStream(InfoOStream *this)

{
  *(undefined ***)this = &PTR__InfoOStream_00921d18;
  *(undefined ***)this = &PTR__OStream_00932e84;
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  meme::Memory::operator_delete((Memory *)this,&vtable);
  return;
}


