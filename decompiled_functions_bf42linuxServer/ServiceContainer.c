// Original: ServiceContainer
// Cleaned: ServiceContainer
// Address: 0x0810F1C0


/* dice::matchmaking::ServiceContainer::ServiceContainer(std::string const&,
   dice::matchmaking::Matchmaking*) */

void __thiscall
dice::matchmaking::ServiceContainer::ServiceContainer
          (ServiceContainer *this,string *param_1,Matchmaking *param_2)

{
  int *piVar1;
  int iVar2;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  std::string::string((string *)(this + 4),param_1);
  *(Matchmaking **)(this + 8) = param_2;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  std::string::string((string *)local_10c,"",local_11c);
  std::string::string((string *)local_12c,"",local_13c);
  ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c);
  std::operator<<(local_ec,"Don\'t use this constructor in a DEDICATED build.");
  ref2::Debug::~Debug(local_fc);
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
  return;
}

