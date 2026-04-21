/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::IStream
 * Entry: 005262a0
 * Naming: semantic
 */


/* dice::meme::IStream::IStream(dice::meme::IStream*) */

void __thiscall dice::meme::IStream::IStream(IStream *this,IStream *param_1)

{
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__IStream_00932d28;
  if (param_1 == (IStream *)0x0) {
    *(IStream **)(this + 4) = this;
  }
  else {
    *(IStream **)(this + 4) = param_1;
  }
  return;
}


