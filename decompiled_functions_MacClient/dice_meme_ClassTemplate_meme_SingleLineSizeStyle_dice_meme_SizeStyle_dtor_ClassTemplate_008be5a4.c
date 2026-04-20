/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SingleLineSizeStyle,dice::meme::SizeStyle>::~ClassTemplate
 * Entry: 008be5a4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SingleLineSizeStyle,
   dice::meme::SizeStyle>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::SingleLineSizeStyle,dice::meme::SizeStyle>::~ClassTemplate
          (ClassTemplate<dice::meme::SingleLineSizeStyle,dice::meme::SizeStyle> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


