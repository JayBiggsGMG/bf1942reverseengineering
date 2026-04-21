/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CallFunctionVariableAction,dice::meme::CallFunctionAction>::~ClassTemplate
 * Entry: 008abdb8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CallFunctionVariableAction,
   dice::meme::CallFunctionAction>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::CallFunctionVariableAction,dice::meme::CallFunctionAction>::
~ClassTemplate(ClassTemplate<dice::meme::CallFunctionVariableAction,dice::meme::CallFunctionAction>
               *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


