/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NotData,dice::meme::LogicalData>::~ClassTemplate
 * Entry: 008b2258
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NotData, dice::meme::LogicalData>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::NotData,dice::meme::LogicalData>::~ClassTemplate
          (ClassTemplate<dice::meme::NotData,dice::meme::LogicalData> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


