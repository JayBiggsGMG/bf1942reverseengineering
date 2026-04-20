/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::setNextNode
 * Entry: 0051db68
 * Naming: semantic
 */


/* dice::meme::SliderNode::setNextNode(int, dice::meme::Node*) */

void __thiscall dice::meme::SliderNode::setNextNode(SliderNode *this,int param_1,Node *param_2)

{
  if (param_1 == 0) {
    *(Node **)(this + 4) = param_2;
    return;
  }
  if (param_1 != 1) {
    return;
  }
  *(Node **)(this + 0x20) = param_2;
  return;
}


