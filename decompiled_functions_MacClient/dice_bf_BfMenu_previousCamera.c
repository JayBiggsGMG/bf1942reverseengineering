/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::previousCamera
 * Entry: 00419448
 * Naming: semantic
 */


/* dice::bf::BfMenu::previousCamera() */

void __thiscall dice::bf::BfMenu::previousCamera(BfMenu *this)

{
  *(undefined4 *)(this + 0x324) = 1;
  MenuMapNode::prevCamera(*(MenuMapNode **)(this + 0x4d0));
  return;
}


