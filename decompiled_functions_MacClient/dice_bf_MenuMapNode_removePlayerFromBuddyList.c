/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::removePlayerFromBuddyList
 * Entry: 005556e8
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::removePlayerFromBuddyList(int) */

void __thiscall dice::bf::MenuMapNode::removePlayerFromBuddyList(MenuMapNode *this,int param_1)

{
  MenuMapNode *pMVar1;
  int *piVar2;
  string *psVar3;
  char cVar4;
  undefined1 auStack_40 [4];
  MenuMapNode *local_3c;
  undefined1 auStack_38 [4];
  MenuMapNode *local_34;
  string asStack_30 [12];
  string asStack_24 [36];
  
  for (pMVar1 = *(MenuMapNode **)(this + 0x140); pMVar1 != this + 0x13c;
      pMVar1 = *(MenuMapNode **)(pMVar1 + 4)) {
    if (*(int *)(pMVar1 + 8) == param_1) {
      local_3c = pMVar1;
      std::__list_deleter<int,std::allocator<int>>::erase(auStack_40,this + 0x138,&local_3c);
      break;
    }
  }
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                            (ref2::world::playerManager,param_1);
  if (piVar2 != (int *)0x0) {
    psVar3 = (string *)(**(code **)(*piVar2 + 0x1c))();
    std::string::string(asStack_30,psVar3);
    pMVar1 = *(MenuMapNode **)(this + 0x14c);
    while( true ) {
      if (pMVar1 == this + 0x148) break;
      std::string::string(asStack_24,(string *)(pMVar1 + 8));
      cVar4 = std::operator==(asStack_24,asStack_30);
      if (cVar4 != '\0') {
        local_34 = pMVar1;
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
                  (auStack_38,this + 0x144,&local_34);
        std::string::~string(asStack_24);
        break;
      }
      std::string::~string(asStack_24);
      pMVar1 = *(MenuMapNode **)(pMVar1 + 4);
    }
    std::string::~string(asStack_30);
  }
  saveBuddyList(this);
  return;
}


