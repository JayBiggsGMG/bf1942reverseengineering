/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::~ClassTemplate
 * Entry: 008bca40
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::DragWindowNode, dice::meme::WindowNode>::~ClassTemplate()
    */

void __thiscall
dice::meme::ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode>::~ClassTemplate
          (ClassTemplate<dice::meme::DragWindowNode,dice::meme::WindowNode> *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


