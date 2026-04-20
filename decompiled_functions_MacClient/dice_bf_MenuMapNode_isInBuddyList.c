/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::isInBuddyList
 * Entry: 00555300
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::isInBuddyList(int) */

undefined8 __thiscall dice::bf::MenuMapNode::isInBuddyList(MenuMapNode *this,int param_1)

{
  MenuMapNode *pMVar1;
  
  pMVar1 = *(MenuMapNode **)(this + 0x140);
  while( true ) {
    if (pMVar1 == this + 0x13c) {
      return 0;
    }
    if (*(int *)(pMVar1 + 8) == param_1) break;
    pMVar1 = *(MenuMapNode **)(pMVar1 + 4);
  }
  return 1;
}


