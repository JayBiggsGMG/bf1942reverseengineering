/*
 * Program: Battlefield 1942
 * Function: dice::meme::TextNode::kill
 * Entry: 008bc334
 * Naming: semantic
 */


/* dice::meme::TextNode::kill() */

void __thiscall dice::meme::TextNode::kill(TextNode *this)

{
  if (this != (TextNode *)0x0) {
    (**(code **)(*(int *)this + 4))();
  }
  return;
}


