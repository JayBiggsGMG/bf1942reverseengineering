/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::addPlayerToBuddyListByName
 * Entry: 00555554
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::addPlayerToBuddyListByName(std::string const&) */

undefined8 __thiscall
dice::bf::MenuMapNode::addPlayerToBuddyListByName(MenuMapNode *this,string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  int iVar3;
  char cVar5;
  byte *pbVar4;
  ulonglong uVar6;
  string asStack_30 [12];
  string asStack_24 [36];
  
  if (this[0x150] != (MenuMapNode)0x0) {
    addNameToList(this,param_1);
  }
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))
                            (ref2::world::playerManager,(longlong)(int)param_1);
  if (piVar2 == (int *)0x0) {
    if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
      uVar6 = (longlong)(int)param_1 + 1;
    }
    else {
      uVar6 = (ulonglong)*(uint *)(param_1 + 8);
    }
    ref2::formatString((char *)asStack_30,
                       "Error: failed  to add player <%s> to buddylist. Couldn\'t locate player.",
                       uVar6);
    BfMenu::outputToConsole(*(BfMenu **)(this + 0x24),asStack_30);
    std::string::~string(asStack_30);
    uVar1 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x48))();
    cVar5 = addPlayerToBuddyList(this,iVar3);
    if (cVar5 == '\0') {
      pbVar4 = (byte *)(**(code **)(*piVar2 + 0x1c))(piVar2);
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      ref2::formatString((char *)asStack_24,"Error: failed  to add player <%s> to buddylist",pbVar4)
      ;
      BfMenu::outputToConsole(*(BfMenu **)(this + 0x24),asStack_24);
      std::string::~string(asStack_24);
      uVar1 = 0;
    }
    else {
      addNameToList(this,param_1);
      uVar1 = 1;
    }
  }
  return uVar1;
}


