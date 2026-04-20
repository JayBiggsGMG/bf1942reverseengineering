/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::selectCamera
 * Entry: 00419480
 * Naming: semantic
 */


/* dice::bf::BfMenu::selectCamera() */

void __thiscall dice::bf::BfMenu::selectCamera(BfMenu *this)

{
  char cVar1;
  
  cVar1 = MenuMapNode::selectCamera(*(MenuMapNode **)(this + 0x4d0),1);
  if (cVar1 != '\0') {
    *(undefined4 *)(this + 0x324) = 1;
  }
  return;
}


