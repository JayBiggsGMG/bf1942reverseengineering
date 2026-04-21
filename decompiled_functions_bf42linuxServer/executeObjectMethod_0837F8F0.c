// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0837F8F0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass231::executeObjectMethod() */

ConsoleClass231 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass231::executeObjectMethod(ConsoleClass231 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass231 CVar3;
  ConsoleClass231 *pCVar4;
  allocator *paVar5;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass231)0x1;
    std::string::string((string *)local_2c,"",local_3c);
    paVar5 = (allocator *)local_5c;
    std::string::string((string *)local_4c,"GeometryTemplates.con",paVar5);
    CVar3 = (ConsoleClass231)
            geometryTemplate_saveAll((geom *)local_4c,(string *)local_2c,(string *)paVar5);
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
    paVar5 = (allocator *)local_4c;
    this[0xa0] = (ConsoleClass231)0x1;
    std::string::string((string *)local_5c,"",paVar5);
    CVar3 = (ConsoleClass231)
            geometryTemplate_saveAll((geom *)local_6c,(string *)local_5c,(string *)paVar5);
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
    pCVar4 = (ConsoleClass231 *)0x0;
  }
  return pCVar4;
}

