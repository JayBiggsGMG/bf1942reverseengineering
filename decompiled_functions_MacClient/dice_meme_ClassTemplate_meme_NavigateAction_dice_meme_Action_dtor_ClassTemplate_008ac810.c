/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateAction,dice::meme::Action>::~ClassTemplate
 * Entry: 008ac810
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateAction, dice::meme::Action>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::NavigateAction,dice::meme::Action>::~ClassTemplate
          (ClassTemplate<dice::meme::NavigateAction,dice::meme::Action> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


