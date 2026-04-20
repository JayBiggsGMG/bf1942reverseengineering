/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::setNextNode
 * Entry: 0051b5cc
 * Naming: semantic
 */


/* dice::meme::Node::setNextNode(int, dice::meme::Node*) */

void __thiscall dice::meme::Node::setNextNode(Node *this,int param_1,Node *param_2)

{
  *(Node **)(this + 4) = param_2;
  return;
}


