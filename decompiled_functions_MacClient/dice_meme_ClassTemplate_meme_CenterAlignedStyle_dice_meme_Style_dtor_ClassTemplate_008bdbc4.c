/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CenterAlignedStyle,dice::meme::Style>::~ClassTemplate
 * Entry: 008bdbc4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CenterAlignedStyle, dice::meme::Style>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::CenterAlignedStyle,dice::meme::Style>::~ClassTemplate
          (ClassTemplate<dice::meme::CenterAlignedStyle,dice::meme::Style> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


