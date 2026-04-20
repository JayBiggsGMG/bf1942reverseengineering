/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::~ClassTemplate
 * Entry: 008b708c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,
   dice::meme::ActionNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>::
~ClassTemplate(ClassTemplate<dice::meme::CullVariableAndEventActionNode,dice::meme::ActionNode>
               *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


