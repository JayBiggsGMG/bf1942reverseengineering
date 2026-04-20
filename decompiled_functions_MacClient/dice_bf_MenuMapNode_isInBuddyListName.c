/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::isInBuddyListName
 * Entry: 00555334
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::isInBuddyListName(std::string const&) */

undefined8 __thiscall dice::bf::MenuMapNode::isInBuddyListName(MenuMapNode *this,string *param_1)

{
  MenuMapNode *pMVar1;
  char cVar2;
  string asStack_20 [32];
  
  pMVar1 = *(MenuMapNode **)(this + 0x14c);
  while( true ) {
    if (pMVar1 == this + 0x148) {
      return 0;
    }
    std::string::string(asStack_20,(string *)(pMVar1 + 8));
    cVar2 = std::operator==(asStack_20,param_1);
    if (cVar2 != '\0') break;
    std::string::~string(asStack_20);
    pMVar1 = *(MenuMapNode **)(pMVar1 + 4);
  }
  std::string::~string(asStack_20);
  return 1;
}


