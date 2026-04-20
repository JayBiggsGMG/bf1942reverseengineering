/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::addToIgnoreList
 * Entry: 0042587c
 * Naming: semantic
 */


/* dice::bf::BfMenu::addToIgnoreList(int) */

void __thiscall dice::bf::BfMenu::addToIgnoreList(BfMenu *this,int param_1)

{
  BfMenu *pBVar3;
  char cVar2;
  longlong lVar1;
  uint uStack0000001c;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  string asStack_38 [12];
  string asStack_2c [44];
  
  _pBVar3 = (BfMenu *)(longlong)(int)this;
  uStack0000001c = param_1;
  cVar2 = isInIgnoreList(this,param_1);
  if (cVar2 == '\0') {
    lVar1 = (**(code **)(*ref2::world::playerManager + 0x18))
                      (ref2::world::playerManager,uStack0000001c);
    if (lVar1 == 0) {
      ref2::formatString((char *)asStack_38,"Error: Could not locate player: %d",
                         (ulonglong)uStack0000001c);
      outputToConsole(_pBVar3,asStack_38);
      std::string::~string(asStack_38);
    }
    else {
      local_3c = *(undefined4 *)(this + 0x5c8);
      std::__list_deleter<int,std::allocator<int>>::insert
                (auStack_40,(undefined8)(_pBVar3 + 0x5c0),&local_3c,&stack0x0000001c);
    }
  }
  else {
    ref2::formatString((char *)asStack_2c,"Error: Player is already ignored!");
    outputToConsole(_pBVar3,asStack_2c);
    std::string::~string(asStack_2c);
  }
  return;
}


