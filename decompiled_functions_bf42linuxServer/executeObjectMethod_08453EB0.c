// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08453EB0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass231::executeObjectMethod() */

ConsoleClass231 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass231::executeObjectMethod(ConsoleClass231 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass231 CVar3;
  ConsoleClass231 *pCVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass231)0x1;
    CVar3 = (ConsoleClass231)
            ObjectTemplateAdm::saveAllObjects((string *)objectTemplateAdm,true,false,false);
    this[0xa2] = CVar3;
    pCVar4 = this + 0xa2;
  }
  else if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass231)0x1;
    pCVar4 = this + 0xa2;
    CVar3 = (ConsoleClass231)
            ObjectTemplateAdm::saveAllObjects
                      ((string *)objectTemplateAdm,SUB41((string *)local_1c,0),false,false);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass231 *)0x0;
  }
  return pCVar4;
}

