// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08303610


/* dice::ref2::world::(anonymous namespace)::ConsoleClass554::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass554::executeObjectMethod
          (ConsoleClass554 *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ActiveKitPartTemplate *this_00;
  string *this_01;
  string *this_02;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    this_01 = (string *)local_2c;
    this_02 = (string *)local_3c;
    std::string::string(this_01,*(string **)(this + 0x20));
    std::string::string(this_02,*(string **)(this + 0x24));
    uVar3 = CID_ActiveKitPartTemplate;
    this[0xa0] = (ConsoleClass554)0x0;
    this_00 = (ActiveKitPartTemplate *)getActiveTemplate(uVar3);
    ActiveKitPartTemplate::setCrouchingAnims(this_00,this_01,this_02);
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

