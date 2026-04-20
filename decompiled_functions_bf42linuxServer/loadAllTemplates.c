// Original: loadAllTemplates
// Cleaned: loadAllTemplates
// Address: 0x084595B0


/* dice::ref2::tool::ObjectTemplateAdm::loadAllTemplates(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::tool::ObjectTemplateAdm::loadAllTemplates
          (ObjectTemplateAdm *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  int local_12c [4];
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
  
  deleteAllTemplates();
  std::string::string((string *)local_2c,"",local_3c);
  std::string::string((string *)local_4c,"",local_5c);
  std::string::string((string *)local_6c,"",local_7c);
  std::string::string((string *)local_8c,"",local_9c);
  std::string::string((string *)local_ac,"",local_bc);
  std::string::string((string *)local_cc,"",local_dc);
  std::string::string((string *)local_ec,"",local_fc);
  std::string::string((string *)local_10c,"",local_11c);
  std::operator+((string *)local_12c,param_2);
  (**(code **)(*io::mainConsole + 0x24))
            (io::mainConsole,(string *)local_12c,(string *)local_10c,(string *)local_ec,local_cc,
             local_ac,local_8c,local_6c,local_4c,local_2c,&io::Console::ignoredString_);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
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
    iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  (**(code **)(*world::objectTemplateManager + 0x44))(world::objectTemplateManager,0,iVar2,iVar2);
  return 1;
}

