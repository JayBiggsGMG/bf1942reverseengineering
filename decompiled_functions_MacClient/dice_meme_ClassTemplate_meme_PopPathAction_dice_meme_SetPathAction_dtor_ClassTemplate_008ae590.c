/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::~ClassTemplate
 * Entry: 008ae590
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::PopPathAction, dice::meme::SetPathAction>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction>::~ClassTemplate
          (ClassTemplate<dice::meme::PopPathAction,dice::meme::SetPathAction> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


