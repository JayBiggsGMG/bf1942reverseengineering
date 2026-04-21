/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSliderNode::setNextNode
 * Entry: 00602fac
 * Naming: semantic
 */


/* dice::meme::BfSliderNode::setNextNode(int, dice::meme::Node*) */

void __thiscall dice::meme::BfSliderNode::setNextNode(BfSliderNode *this,int param_1,Node *param_2)

{
  if (param_1 == 0) {
    *(Node **)(this + 4) = param_2;
    return;
  }
  if (param_1 != 1) {
    return;
  }
  *(Node **)(this + 0x44) = param_2;
  return;
}


