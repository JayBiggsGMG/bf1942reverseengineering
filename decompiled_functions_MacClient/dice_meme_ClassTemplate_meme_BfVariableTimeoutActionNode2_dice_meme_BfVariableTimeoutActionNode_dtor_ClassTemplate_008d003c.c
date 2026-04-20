/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>::~ClassTemplate
 * Entry: 008d003c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,
   dice::meme::BfVariableTimeoutActionNode>::~ClassTemplate() */

void __thiscall
dice::meme::
ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>::
~ClassTemplate(ClassTemplate<dice::meme::BfVariableTimeoutActionNode2,dice::meme::BfVariableTimeoutActionNode>
               *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


