/*
 * Program: Battlefield 1942
 * Function: dice::meme::Stream::~Stream
 * Entry: 008bf634
 * Naming: semantic
 */


/* dice::meme::Stream::~Stream() */

void __thiscall dice::meme::Stream::~Stream(Stream *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


