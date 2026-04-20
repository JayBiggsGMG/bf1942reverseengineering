// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08454310


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass232::executeObjectMethod() */

ConsoleClass232 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass232::executeObjectMethod(ConsoleClass232 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass232 CVar3;
  ConsoleClass232 *pCVar4;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass232)0x1;
    std::string::string((string *)local_2c,"level/",local_3c);
    std::string::string((string *)local_4c,"Objects.con",(allocator *)local_5c);
    CVar3 = (ConsoleClass232)
            ObjectTemplateAdm::loadAllObjects
                      ((ObjectTemplateAdm *)objectTemplateAdm,(string *)local_4c,(string *)local_2c)
    ;
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    pCVar4 = this + 0xa2;
  }
  else if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_6c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass232)0x1;
    std::string::string((string *)local_5c,"level/",(allocator *)local_4c);
    CVar3 = (ConsoleClass232)
            ObjectTemplateAdm::loadAllObjects
                      ((ObjectTemplateAdm *)objectTemplateAdm,(string *)local_6c,(string *)local_5c)
    ;
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    pCVar4 = this + 0xa2;
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass232 *)0x0;
  }
  return pCVar4;
}

