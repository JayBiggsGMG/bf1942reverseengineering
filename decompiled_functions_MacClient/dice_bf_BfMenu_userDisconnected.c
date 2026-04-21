/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::userDisconnected
 * Entry: 00427c74
 * Naming: semantic
 */


/* dice::bf::BfMenu::userDisconnected(int) */

void __thiscall dice::bf::BfMenu::userDisconnected(BfMenu *this,int param_1)

{
  removeFromIgnoreList(this,param_1);
  MenuMapNode::removePlayerFromBuddyListNoSave(*(MenuMapNode **)(this + 0x4d0),param_1);
  return;
}


