// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D0850


/* dice::ref2::world::(anonymous namespace)::ConsoleClass143::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass143::executeObjectMethod
          (ConsoleClass143 *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    uVar2 = CID_SimpleObjectTemplate;
    this[0xa0] = (ConsoleClass143)0x0;
    iVar3 = getActiveTemplate(uVar2);
    SimpleSoundTemplate::loadSoundScript((string *)(iVar3 + 0x28));
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

