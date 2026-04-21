/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::isVisible
 * Entry: 00554da4
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::isVisible() */

uint __thiscall dice::bf::MenuMapNode::isVisible(MenuMapNode *this)

{
  return ((uint)(byte)((0.01 < *(float *)(this + 0x4c)) << 2) << 0x1c) >> 0x1e;
}


