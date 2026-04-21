/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::nextCamera
 * Entry: 00419410
 * Naming: semantic
 */


/* dice::bf::BfMenu::nextCamera() */

void __thiscall dice::bf::BfMenu::nextCamera(BfMenu *this)

{
  *(undefined4 *)(this + 0x324) = 1;
  MenuMapNode::nextCamera(*(MenuMapNode **)(this + 0x4d0));
  return;
}


