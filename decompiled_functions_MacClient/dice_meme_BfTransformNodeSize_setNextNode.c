/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::setNextNode
 * Entry: 00607024
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::setNextNode(int, dice::meme::Node*) */

void __thiscall
dice::meme::BfTransformNodeSize::setNextNode(BfTransformNodeSize *this,int param_1,Node *param_2)

{
  if (param_1 == 0) {
    *(Node **)(this + 4) = param_2;
    return;
  }
  if (param_1 != 1) {
    return;
  }
  *(Node **)(this + 0x24) = param_2;
  return;
}


