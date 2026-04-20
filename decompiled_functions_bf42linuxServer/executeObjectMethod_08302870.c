// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08302870


/* dice::ref2::world::(anonymous namespace)::ConsoleClass551::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass551::executeObjectMethod
          (ConsoleClass551 *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    uVar3 = CID_ActiveKitPartTemplate;
    this[0xa0] = (ConsoleClass551)0x0;
    psVar4 = (string *)getActiveTemplate(uVar3);
    ActiveKitPartTemplate::setLyingFallbackAnimOverride(psVar4);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

