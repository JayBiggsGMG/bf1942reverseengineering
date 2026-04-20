/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::IStream,dice::meme::Stream>::~ClassTemplate
 * Entry: 008bf1e4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::IStream, dice::meme::Stream>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::IStream,dice::meme::Stream>::~ClassTemplate
          (ClassTemplate<dice::meme::IStream,dice::meme::Stream> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


