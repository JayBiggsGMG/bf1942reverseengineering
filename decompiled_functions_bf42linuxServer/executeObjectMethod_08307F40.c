// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08307F40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass574::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass574::executeObjectMethod
          (ConsoleClass574 *this)

{
  int *piVar1;
  int iVar2;
  KitTemplate *pKVar3;
  undefined4 uVar4;
  string *this_00;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar4 = **(undefined4 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass574)0x0;
    this_00 = (string *)local_3c;
    std::string::string(this_00,(string *)local_2c);
    pKVar3 = (KitTemplate *)getActiveTemplate(CID_KitTemplate);
    KitTemplate::setKitIcon(pKVar3,uVar4,this_00);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

