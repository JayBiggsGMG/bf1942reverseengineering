/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::removePlayerFromBuddyListNoSave
 * Entry: 005556ac
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::removePlayerFromBuddyListNoSave(int) */

void __thiscall
dice::bf::MenuMapNode::removePlayerFromBuddyListNoSave(MenuMapNode *this,int param_1)

{
  this[0x150] = (MenuMapNode)0x1;
  removePlayerFromBuddyList(this,param_1);
  this[0x150] = (MenuMapNode)0x0;
  return;
}


