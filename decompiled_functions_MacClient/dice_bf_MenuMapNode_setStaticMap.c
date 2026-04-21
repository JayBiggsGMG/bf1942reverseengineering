/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::setStaticMap
 * Entry: 00554d64
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::setStaticMap(__bool8) */

void __thiscall dice::bf::MenuMapNode::setStaticMap(MenuMapNode *this,MenuMapNode param_2)

{
  *(float *)(this + 100) = 0.0;
  this[0x58] = param_2;
  return;
}


