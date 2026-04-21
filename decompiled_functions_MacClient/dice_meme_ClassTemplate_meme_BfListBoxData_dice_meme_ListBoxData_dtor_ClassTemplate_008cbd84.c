/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfListBoxData,dice::meme::ListBoxData>::~ClassTemplate
 * Entry: 008cbd84
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfListBoxData, dice::meme::ListBoxData>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::BfListBoxData,dice::meme::ListBoxData>::~ClassTemplate
          (ClassTemplate<dice::meme::BfListBoxData,dice::meme::ListBoxData> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


