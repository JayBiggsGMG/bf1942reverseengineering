// Original: loadPreStartUp
// Cleaned: loadPreStartUp
// Address: 0x080CC890


/* dice::bf::Setup::loadPreStartUp() */

undefined4 __thiscall dice::bf::Setup::loadPreStartUp(Setup *this)

{
  int *piVar1;
  int iVar2;
  int local_15c [4];
  allocator local_14c [16];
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
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  checkDefaultProfile(this);
  std::string::string((string *)local_3c,"Settings/",(allocator *)local_4c);
  getValidLoadSettingsDir((Setup *)local_2c,this,local_3c);
  checkSettingsFiles(this,local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"Settings/Restart/",(allocator *)local_3c);
  getValidLoadSettingsDir((Setup *)local_5c,this,local_4c,iVar2);
  checkSettingsFiles(this,(Setup *)local_5c);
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
  std::string::string((string *)local_5c,"",(allocator *)local_4c);
  std::string::string((string *)local_3c,"",(allocator *)local_2c);
  std::string::string((string *)local_6c,"",(allocator *)local_7c);
  std::string::string((string *)local_8c,"",(allocator *)local_9c);
  std::string::string((string *)local_ac,"",(allocator *)local_bc);
  std::string::string((string *)local_cc,"",(allocator *)local_dc);
  std::string::string((string *)local_ec,"",(allocator *)local_fc);
  std::string::string((string *)local_10c,"",(allocator *)local_11c);
  std::string::string((string *)local_13c,"Settings/Default.con",local_14c);
  getValidLoadSettingsDir((Setup *)local_12c,this,local_13c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_12c,local_10c,local_ec,local_cc,local_ac,local_8c,local_6c,
             local_3c,(Setup *)local_5c,&ref2::io::Console::ignoredString_);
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
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  std::string::string((string *)local_15c,"",local_14c);
  std::string::string((string *)local_13c,"",(allocator *)local_12c);
  std::string::string((string *)local_11c,"",(allocator *)local_10c);
  std::string::string((string *)local_fc,"",(allocator *)local_ec);
  std::string::string((string *)local_dc,"",(allocator *)local_cc);
  std::string::string((string *)local_bc,"",(allocator *)local_ac);
  std::string::string((string *)local_9c,"",(allocator *)local_8c);
  std::string::string((string *)local_7c,"",(allocator *)local_6c);
  std::string::string((string *)local_4c,"Settings/Profile.con",(allocator *)local_3c);
  getValidLoadSettingsDir((Setup *)local_5c,this,local_4c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,(Setup *)local_5c,local_7c,local_9c,local_bc,local_dc,local_fc,
             local_11c,local_13c,(string *)local_15c,&ref2::io::Console::ignoredString_);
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
  return 1;
}

