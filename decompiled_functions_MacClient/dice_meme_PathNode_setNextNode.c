/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::setNextNode
 * Entry: 0051be40
 * Naming: semantic
 */


/* dice::meme::PathNode::setNextNode(int, dice::meme::Node*) */

void __thiscall dice::meme::PathNode::setNextNode(PathNode *this,int param_1,Node *param_2)

{
  *(Node **)(this + 4) = param_2;
  *(Node **)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


