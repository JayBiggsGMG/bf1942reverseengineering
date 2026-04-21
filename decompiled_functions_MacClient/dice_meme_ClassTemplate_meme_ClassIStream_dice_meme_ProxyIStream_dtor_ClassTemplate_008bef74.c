/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::~ClassTemplate
 * Entry: 008bef74
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ClassIStream, dice::meme::ProxyIStream>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream>::~ClassTemplate
          (ClassTemplate<dice::meme::ClassIStream,dice::meme::ProxyIStream> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


