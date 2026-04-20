/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::addPlayerToBuddyList
 * Entry: 005553c0
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::addPlayerToBuddyList(int) */

undefined8 __thiscall dice::bf::MenuMapNode::addPlayerToBuddyList(MenuMapNode *this,int param_1)

{
  char cVar4;
  int *piVar1;
  byte *pbVar2;
  string *psVar3;
  uint uStack0000001c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  string asStack_28 [40];
  
  uStack0000001c = param_1;
  cVar4 = isInBuddyList(this,param_1);
  if (((cVar4 == '\0') &&
      (piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                 (ref2::world::playerManager,uStack0000001c), piVar1 != (int *)0x0))
     && (cVar4 = (**(code **)(*piVar1 + 0x5c))(), cVar4 == '\0')) {
    pbVar2 = (byte *)(**(code **)(*piVar1 + 0x1c))(piVar1);
    if (((ulonglong)*pbVar2 << 0x20) >> 0x27 == 0) {
      pbVar2 = pbVar2 + 1;
    }
    else {
      pbVar2 = *(byte **)(pbVar2 + 8);
    }
    ref2::formatString((char *)asStack_28,"Adding <%s> (%d) to buddylist",pbVar2,
                       (ulonglong)uStack0000001c);
    BfMenu::outputToConsole(*(BfMenu **)(this + 0x24),asStack_28);
    std::string::~string(asStack_28);
    local_2c = *(undefined4 *)(this + 0x140);
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_30,(longlong)(int)this + 0x138,&local_2c,&stack0x0000001c);
    psVar3 = (string *)(**(code **)(*piVar1 + 0x1c))(piVar1);
    addNameToList(this,psVar3);
    saveBuddyList(this);
    return 1;
  }
  return 0;
}


