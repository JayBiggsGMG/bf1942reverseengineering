// Original: setCurrentLevel
// Cleaned: setCurrentLevel
// Address: 0x080D76D0


/* dice::bf::Setup::setCurrentLevel(std::string const&, std::string const&, std::string const&) */

void __thiscall
dice::bf::Setup::setCurrentLevel(Setup *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string local_1c [4];
  undefined4 local_18;
  int local_14 [2];
  
  uVar3 = stringToGPM(param_2);
  std::string::string(local_1c,param_1);
  local_18 = uVar3;
  std::string::string((string *)local_14,param_3);
  setCurrentLevel((CampaignEntry *)this);
  LOCK();
  piVar1 = (int *)(local_14[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14[0] + -0xc));
  }
  std::string::~string(local_1c);
  return;
}

