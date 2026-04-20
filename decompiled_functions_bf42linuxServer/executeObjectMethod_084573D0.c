// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084573D0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass250::executeObjectMethod() */

ConsoleClass250 * __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass250::executeObjectMethod(ConsoleClass250 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass250 CVar3;
  ConsoleClass250 *pCVar4;
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass250)0x1;
    std::string::string((string *)local_2c,"object/",local_3c);
    std::string::string((string *)local_4c,"ObjectTemplates.con",local_5c);
    CVar3 = (ConsoleClass250)
            ObjectTemplateAdm::loadAllTemplates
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
  else {
    pCVar4 = (ConsoleClass250 *)0x0;
  }
  return pCVar4;
}

