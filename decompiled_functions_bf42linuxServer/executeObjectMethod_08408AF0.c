// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08408AF0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass300::executeObjectMethod() */

ConsoleClass300 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass300::executeObjectMethod(ConsoleClass300 *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  ConsoleClass300 *pCVar4;
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  int local_10c [4];
  int local_fc [4];
  int local_ec [4];
  int local_dc [4];
  int local_cc [4];
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass300)0x1;
    pCVar4 = this + 0xa4;
    std::string::string((string *)local_3c,"",local_4c);
    std::string::string((string *)local_5c,"",(allocator *)local_6c);
    std::string::string((string *)local_7c,"",(allocator *)local_8c);
    std::string::string((string *)local_9c,"",(allocator *)local_ac);
    std::string::string((string *)local_bc,"",(allocator *)local_cc);
    std::string::string((string *)local_dc,"",(allocator *)local_ec);
    std::string::string((string *)local_fc,"",(allocator *)local_10c);
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    cVar3 = (**(code **)(*activeMethodConsole + 0x24))
                      (activeMethodConsole,local_2c,(string *)local_11c,(string *)local_fc,local_dc,
                       (string *)local_bc,local_9c,local_7c,local_5c,local_3c,
                       &Console::ignoredString_);
    iVar2 = *(int *)(this + 0xa4);
    std::string::replace(pCVar4,iVar2,iVar2 + *(int *)(iVar2 + -0xc),1,(int)cVar3);
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_fc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_bc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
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
  else if (iVar2 == 2) {
    std::string::string((string *)local_13c,*(string **)(this + 0x20));
    std::string::string((string *)local_12c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass300)0x1;
    pCVar4 = this + 0xa4;
    std::string::string((string *)local_11c,"",(allocator *)local_10c);
    std::string::string((string *)local_fc,"",(allocator *)local_ec);
    std::string::string((string *)local_dc,"",(allocator *)local_cc);
    std::string::string((string *)local_bc,"",(allocator *)local_ac);
    std::string::string((string *)local_9c,"",(allocator *)local_8c);
    std::string::string((string *)local_7c,"",(allocator *)local_6c);
    std::string::string((string *)local_5c,"",local_4c);
    cVar3 = (**(code **)(*activeMethodConsole + 0x24))
                      (activeMethodConsole,local_13c,local_12c,(string *)local_5c,(string *)local_7c
                       ,local_9c,local_bc,local_dc,local_fc,local_11c,&Console::ignoredString_);
    iVar2 = *(int *)(this + 0xa4);
    std::string::replace(pCVar4,iVar2,iVar2 + *(int *)(iVar2 + -0xc),1,(int)cVar3);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_bc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_fc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
  else if (iVar2 == 3) {
    std::string::string((string *)local_13c,*(string **)(this + 0x20));
    std::string::string((string *)local_12c,*(string **)(this + 0x24));
    std::string::string((string *)local_11c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass300)0x1;
    pCVar4 = this + 0xa4;
    std::string::string((string *)local_10c,"",(allocator *)local_fc);
    std::string::string((string *)local_ec,"",(allocator *)local_dc);
    std::string::string((string *)local_cc,"",(allocator *)local_bc);
    std::string::string((string *)local_ac,"",(allocator *)local_9c);
    std::string::string((string *)local_8c,"",(allocator *)local_7c);
    std::string::string((string *)local_6c,"",(allocator *)local_5c);
    cVar3 = (**(code **)(*activeMethodConsole + 0x24))
                      (activeMethodConsole,local_13c,local_12c,local_11c,(string *)local_6c,
                       (string *)local_8c,local_ac,local_cc,local_ec,local_10c,
                       &Console::ignoredString_);
    iVar2 = *(int *)(this + 0xa4);
    std::string::replace(pCVar4,iVar2,iVar2 + *(int *)(iVar2 + -0xc),1,(int)cVar3);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
  else if (iVar2 == 4) {
    std::string::string((string *)local_13c,*(string **)(this + 0x20));
    std::string::string((string *)local_12c,*(string **)(this + 0x24));
    std::string::string((string *)local_11c,*(string **)(this + 0x28));
    std::string::string((string *)local_10c,*(string **)(this + 0x2c));
    this[0xa0] = (ConsoleClass300)0x1;
    pCVar4 = this + 0xa4;
    std::string::string((string *)local_fc,"",(allocator *)local_ec);
    std::string::string((string *)local_dc,"",(allocator *)local_cc);
    std::string::string((string *)local_bc,"",(allocator *)local_ac);
    std::string::string((string *)local_9c,"",(allocator *)local_8c);
    std::string::string((string *)local_7c,"",(allocator *)local_6c);
    cVar3 = (**(code **)(*activeMethodConsole + 0x24))
                      (activeMethodConsole,local_13c,local_12c,local_11c,local_10c,
                       (string *)local_7c,(string *)local_9c,local_bc,local_dc,local_fc,
                       &Console::ignoredString_);
    iVar2 = *(int *)(this + 0xa4);
    std::string::replace(pCVar4,iVar2,iVar2 + *(int *)(iVar2 + -0xc),1,(int)cVar3);
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_bc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_dc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_fc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
  else if (iVar2 == 5) {
    std::string::string((string *)local_13c,*(string **)(this + 0x20));
    std::string::string((string *)local_12c,*(string **)(this + 0x24));
    std::string::string((string *)local_11c,*(string **)(this + 0x28));
    std::string::string((string *)local_10c,*(string **)(this + 0x2c));
    std::string::string((string *)local_fc,*(string **)(this + 0x30));
    this[0xa0] = (ConsoleClass300)0x1;
    pCVar4 = this + 0xa4;
    std::string::string((string *)local_ec,"",(allocator *)local_dc);
    std::string::string((string *)local_cc,"",(allocator *)local_bc);
    std::string::string((string *)local_ac,"",(allocator *)local_9c);
    std::string::string((string *)local_8c,"",(allocator *)local_7c);
    cVar3 = (**(code **)(*activeMethodConsole + 0x24))
                      (activeMethodConsole,local_13c,local_12c,local_11c,local_10c,local_fc,
                       (string *)local_8c,(string *)local_ac,local_cc,local_ec,
                       &Console::ignoredString_);
    iVar2 = *(int *)(this + 0xa4);
    std::string::replace(pCVar4,iVar2,iVar2 + *(int *)(iVar2 + -0xc),1,(int)cVar3);
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ac[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_cc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_ec[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_fc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass300 *)0x0;
  }
  return pCVar4;
}

