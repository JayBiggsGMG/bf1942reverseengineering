/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::NavigateChildAction,dice::meme::NavigateAction>::~ClassTemplate
 * Entry: 008ac8f0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::NavigateChildAction,
   dice::meme::NavigateAction>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::NavigateChildAction,dice::meme::NavigateAction>::
~ClassTemplate(ClassTemplate<dice::meme::NavigateChildAction,dice::meme::NavigateAction> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


