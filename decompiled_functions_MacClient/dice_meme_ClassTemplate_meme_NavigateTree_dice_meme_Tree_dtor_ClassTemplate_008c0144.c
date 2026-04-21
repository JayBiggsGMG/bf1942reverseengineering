/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateTree,dice::meme::Tree>::~ClassTemplate
 * Entry: 008c0144
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateTree, dice::meme::Tree>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::NavigateTree,dice::meme::Tree>::~ClassTemplate
          (ClassTemplate<dice::meme::NavigateTree,dice::meme::Tree> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


