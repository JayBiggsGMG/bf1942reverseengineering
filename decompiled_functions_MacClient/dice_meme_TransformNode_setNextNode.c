/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransformNode::setNextNode
 * Entry: 005207e0
 * Naming: semantic
 */


/* dice::meme::TransformNode::setNextNode(int, dice::meme::Node*) */

void __thiscall
dice::meme::TransformNode::setNextNode(TransformNode *this,int param_1,Node *param_2)

{
  if (param_1 == 0) {
    *(Node **)(this + 4) = param_2;
    return;
  }
  if (param_1 != 1) {
    return;
  }
  *(Node **)(this + 8) = param_2;
  return;
}


