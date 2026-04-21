/*
 * Program: Battlefield 1942
 * Function: dice::meme::TextNode::~TextNode
 * Entry: 008bc368
 * Naming: semantic
 */


/* dice::meme::TextNode::~TextNode() */

void __thiscall dice::meme::TextNode::~TextNode(TextNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


