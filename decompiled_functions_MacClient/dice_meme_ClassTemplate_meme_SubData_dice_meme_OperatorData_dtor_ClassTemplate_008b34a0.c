/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SubData,dice::meme::OperatorData>::~ClassTemplate
 * Entry: 008b34a0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SubData, dice::meme::OperatorData>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::SubData,dice::meme::OperatorData>::~ClassTemplate
          (ClassTemplate<dice::meme::SubData,dice::meme::OperatorData> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


