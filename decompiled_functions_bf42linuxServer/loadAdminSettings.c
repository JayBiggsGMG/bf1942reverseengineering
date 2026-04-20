// Original: loadAdminSettings
// Cleaned: loadAdminSettings
// Address: 0x080CA490


/* dice::bf::Setup::loadAdminSettings() */

void __thiscall dice::bf::Setup::loadAdminSettings(Setup *this)

{
  int *piVar1;
  int iVar2;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  allocator local_10c [16];
  int local_fc [4];
  allocator local_ec [16];
  int local_dc [4];
  allocator local_cc [16];
  int local_bc [4];
  allocator local_ac [16];
  int local_9c [4];
  allocator local_8c [16];
  int local_7c [4];
  allocator local_6c [16];
  int local_5c [4];
  int local_4c [4];
  allocator local_3c [44];
  
  initAdminSettings(this);
  std::string::string((string *)local_15c,"",local_14c);
  std::string::string((string *)local_13c,"",local_12c);
  std::string::string((string *)local_11c,"",local_10c);
  std::string::string((string *)local_fc,"",local_ec);
  std::string::string((string *)local_dc,"",local_cc);
  std::string::string((string *)local_bc,"",local_ac);
  std::string::string((string *)local_9c,"",local_8c);
  std::string::string((string *)local_7c,"",local_6c);
  std::string::string((string *)local_4c,"Settings/AdminSettings.con",local_3c);
  getValidLoadSettingsDir((Setup *)local_5c,this,(string *)local_4c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,(Setup *)local_5c,(string *)local_7c,local_9c,local_bc,local_dc,
             local_fc,local_11c,local_13c,local_15c,&ref2::io::Console::ignoredString_);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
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
  piVar1 = (int *)(local_13c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return;
}

