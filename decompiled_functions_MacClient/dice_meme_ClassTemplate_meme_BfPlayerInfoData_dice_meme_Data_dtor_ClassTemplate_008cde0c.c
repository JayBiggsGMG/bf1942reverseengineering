/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfPlayerInfoData,dice::meme::Data>::~ClassTemplate
 * Entry: 008cde0c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfPlayerInfoData, dice::meme::Data>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfPlayerInfoData,dice::meme::Data>::~ClassTemplate
          (ClassTemplate<dice::meme::BfPlayerInfoData,dice::meme::Data> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


