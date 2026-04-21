/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassOStream::ClassOStream
 * Entry: 00525b60
 * Naming: semantic
 */


/* dice::meme::ClassOStream::ClassOStream(dice::meme::OStream*) */

void __thiscall dice::meme::ClassOStream::ClassOStream(ClassOStream *this,OStream *param_1)

{
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__Stream_009331f0;
  *(undefined ***)this = &PTR__OStream_00932e84;
  *(OStream **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__ClassOStream_00932be0;
  *(OStream **)(this + 0x808) = param_1;
  MemoryOStream::MemoryOStream((MemoryOStream *)(this + 0x80c),0x80000);
  *(undefined4 *)(this + 8) = 0;
  *(ClassOStream **)(this + 4) = this + 0x80c;
  return;
}


