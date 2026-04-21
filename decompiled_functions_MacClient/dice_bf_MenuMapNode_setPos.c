/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::setPos
 * Entry: 00554704
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::setPos(float, float) */

void __thiscall dice::bf::MenuMapNode::setPos(MenuMapNode *this,float param_1,float param_2)

{
  *(float *)(this + 0x5c) = param_1;
  *(float *)(this + 0x60) = param_2;
  return;
}


