/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullVariableActionNode,dice::meme::ActionNode>::~ClassTemplate
 * Entry: 008b7054
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullVariableActionNode,
   dice::meme::ActionNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::CullVariableActionNode,dice::meme::ActionNode>::~ClassTemplate
          (ClassTemplate<dice::meme::CullVariableActionNode,dice::meme::ActionNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


