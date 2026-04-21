// Original: ServiceContainer
// Cleaned: ServiceContainer
// Address: 0x0810F3A0


/* dice::matchmaking::ServiceContainer::ServiceContainer(std::string const&,
   dice::matchmaking::Matchmaking*, std::string const&, unsigned int, int) */

void __thiscall
dice::matchmaking::ServiceContainer::ServiceContainer
          (ServiceContainer *this,string *param_1,Matchmaking *param_2,string *param_3,uint param_4,
          int param_5)

{
  int *piVar1;
  int iVar2;
  ASEHost *pAVar3;
  GameSpyHost *pGVar4;
  ostream *poVar5;
  string *this_00;
  undefined1 *puVar6;
  allocator *paVar7;
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  this_00 = (string *)(this + 4);
  std::string::string(this_00,param_1);
  *(Matchmaking **)(this + 8) = param_2;
  *(int *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0xc) = 0;
  iVar2 = std::string::compare((char *)this_00);
  if (iVar2 == 0) {
    pAVar3 = operator_new(0x18);
    std::string::string((string *)local_2c,param_3);
    std::string::string((string *)local_3c,this_00);
    ase::ASEHost::ASEHost(pAVar3,(string *)local_3c,param_2,local_2c,param_4);
    *(ASEHost **)(this + 0xc) = pAVar3;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_4c[0] = local_2c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      local_4c[0] = local_2c[0];
    }
  }
  else {
    iVar2 = std::string::compare((char *)this_00);
    if ((iVar2 == 0) || (iVar2 = std::string::compare((char *)this_00), iVar2 == 0)) {
      pGVar4 = operator_new(0x1024);
      std::string::string((string *)local_4c,param_3);
      std::string::string((string *)local_3c,this_00);
      gamespy::GameSpyHost::GameSpyHost(pGVar4,(string *)local_3c,param_2,local_4c,param_4,param_5);
      *(GameSpyHost **)(this + 0xc) = pGVar4;
    }
    else {
      std::string::string((string *)local_4c,"",(allocator *)local_3c);
      paVar7 = local_14c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_2c,"",paVar7);
      ref2::Debug::Debug(local_13c,4,(string *)local_2c,0,(string *)local_4c,puVar6,paVar7,param_3);
      poVar5 = std::operator<<(local_12c,"unknown service: ");
      std::operator<<(poVar5,this_00);
      ref2::Debug::~Debug(local_13c);
      local_3c[0] = local_2c[0];
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

