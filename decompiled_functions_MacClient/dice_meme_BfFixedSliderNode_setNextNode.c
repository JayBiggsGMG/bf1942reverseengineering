/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::setNextNode
 * Entry: 00603c70
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::setNextNode(int, dice::meme::Node*) */

void __thiscall
dice::meme::BfFixedSliderNode::setNextNode(BfFixedSliderNode *this,int param_1,Node *param_2)

{
  if (param_1 == 0) {
    *(Node **)(this + 4) = param_2;
    return;
  }
  if (param_1 != 1) {
    return;
  }
  *(Node **)(this + 0x48) = param_2;
  return;
}


