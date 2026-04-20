// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08306020


/* dice::ref2::world::(anonymous namespace)::ConsoleClass564::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass564::executeObjectMethod
          (ConsoleClass564 *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  int local_1c [4];
  
  uVar3 = CID_ActiveKitPartTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass564)0x1;
    psVar4 = (string *)(this + 0xa4);
    getActiveTemplate(uVar3);
    std::string::assign(psVar4);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      uVar3 = CID_ActiveKitPartTemplate;
      this[0xa0] = (ConsoleClass564)0x0;
      psVar4 = (string *)getActiveTemplate(uVar3);
      ActiveKitPartTemplate::setDefaultEffectTemplate(psVar4);
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar4 = (string *)0x0;
  }
  return psVar4;
}

