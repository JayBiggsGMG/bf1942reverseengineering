/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::~ClassTemplate
 * Entry: 0087bda4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::LocaleStringData, dice::meme::StringData>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData>::~ClassTemplate
          (ClassTemplate<dice::meme::LocaleStringData,dice::meme::StringData> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


