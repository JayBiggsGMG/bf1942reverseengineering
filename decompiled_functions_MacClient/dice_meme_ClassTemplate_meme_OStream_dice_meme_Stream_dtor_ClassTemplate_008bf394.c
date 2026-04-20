/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::OStream,dice::meme::Stream>::~ClassTemplate
 * Entry: 008bf394
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::OStream, dice::meme::Stream>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::OStream,dice::meme::Stream>::~ClassTemplate
          (ClassTemplate<dice::meme::OStream,dice::meme::Stream> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


