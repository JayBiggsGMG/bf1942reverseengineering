// Original: loadWorld
// Cleaned: loadWorld
// Address: 0x080CCF90


/* dice::bf::Setup::loadWorld(std::string) */

undefined4 dice::bf::Setup::loadWorld(Setup *param_1)

{
  int *piVar1;
  int iVar2;
  string *this;
  string *psVar3;
  string *psVar4;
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
  allocator local_4c [16];
  int local_3c [4];
  string *local_2c;
  string *local_28;
  int local_24;
  
  if (param_1[0x94] == (Setup)0x1) {
    unloadWorld(param_1);
  }
  param_1[0x94] = (Setup)0x1;
  local_2c = (string *)0x0;
  local_28 = (string *)0x0;
  local_24 = 0;
  std::string::string((string *)local_3c,"",local_4c);
  std::string::string((string *)local_5c,"",local_6c);
  std::string::string((string *)local_7c,"",local_8c);
  std::string::string((string *)local_9c,"",local_ac);
  std::string::string((string *)local_bc,"",local_cc);
  std::string::string((string *)local_dc,"",local_ec);
  std::string::string((string *)local_fc,"",local_10c);
  std::string::string((string *)local_11c,"",local_12c);
  std::string::string((string *)local_13c,"Bf1942/Game/Init.con",local_14c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,(string *)local_13c,(string *)local_11c,(string *)local_fc,
             local_dc,local_bc,local_9c,local_7c,local_5c,local_3c,
             &ref2::io::Console::ignoredString_);
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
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
  this = local_2c;
  psVar3 = local_28;
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    this = local_2c;
    psVar3 = local_28;
  }
  for (; psVar4 = local_28, this != local_28; this = this + 4) {
    local_28 = psVar3;
    std::string::~string(this);
    psVar3 = local_28;
    local_28 = psVar4;
  }
  local_28 = psVar3;
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return 1;
}

