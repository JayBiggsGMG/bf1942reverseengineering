/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExclusiveOrData,dice::meme::LogicalData>::~ClassTemplate
 * Entry: 008b2220
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExclusiveOrData, dice::meme::LogicalData>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::ExclusiveOrData,dice::meme::LogicalData>::~ClassTemplate
          (ClassTemplate<dice::meme::ExclusiveOrData,dice::meme::LogicalData> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


