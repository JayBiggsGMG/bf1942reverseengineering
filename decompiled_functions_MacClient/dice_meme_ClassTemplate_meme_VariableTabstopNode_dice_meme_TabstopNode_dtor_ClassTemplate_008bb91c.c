/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VariableTabstopNode,dice::meme::TabstopNode>::~ClassTemplate
 * Entry: 008bb91c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VariableTabstopNode,
   dice::meme::TabstopNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::VariableTabstopNode,dice::meme::TabstopNode>::~ClassTemplate
          (ClassTemplate<dice::meme::VariableTabstopNode,dice::meme::TabstopNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


