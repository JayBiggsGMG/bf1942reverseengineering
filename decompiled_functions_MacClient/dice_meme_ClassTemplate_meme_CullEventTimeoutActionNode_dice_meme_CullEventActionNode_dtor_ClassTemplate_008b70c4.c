/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>::~ClassTemplate
 * Entry: 008b70c4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,
   dice::meme::CullEventActionNode>::~ClassTemplate() */

void __thiscall
dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>::
~ClassTemplate(ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>
               *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


