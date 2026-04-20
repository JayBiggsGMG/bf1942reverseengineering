// Original: loadCommandLine
// Cleaned: loadCommandLine
// Address: 0x080CD4D0


/* dice::bf::Setup::loadCommandLine() */

undefined4 __thiscall dice::bf::Setup::loadCommandLine(Setup *this)

{
  int *piVar1;
  int iVar2;
  allocator local_11c [16];
  int local_10c [4];
  allocator local_fc [16];
  int local_ec [4];
  allocator local_dc [16];
  int local_cc [4];
  allocator local_bc [16];
  int local_ac [4];
  allocator local_9c [16];
  int local_8c [4];
  allocator local_7c [16];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  if (*(int *)(*(int *)(this + 0x90) + -0xc) != 0) {
    std::string::string((string *)local_2c,"",local_3c);
    std::string::string((string *)local_4c,"",local_5c);
    std::string::string((string *)local_6c,"",local_7c);
    std::string::string((string *)local_8c,"",local_9c);
    std::string::string((string *)local_ac,"",local_bc);
    std::string::string((string *)local_cc,"",local_dc);
    std::string::string((string *)local_ec,"",local_fc);
    std::string::string((string *)local_10c,"",local_11c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,this + 0x90,(string *)local_10c,(string *)local_ec,local_cc,
               local_ac,local_8c,local_6c,local_4c,local_2c,&ref2::io::Console::ignoredString_);
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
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
    piVar1 = (int *)(local_cc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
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
    piVar1 = (int *)(local_8c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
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
  }
  return 1;
}

