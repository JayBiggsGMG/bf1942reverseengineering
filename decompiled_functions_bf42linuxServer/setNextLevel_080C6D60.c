// Original: setNextLevel
// Cleaned: setNextLevel
// Address: 0x080C6D60


/* dice::bf::Setup::setNextLevel(std::string const&, std::string const&, std::string const&) */

undefined1 __thiscall
dice::bf::Setup::setNextLevel(Setup *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  string local_2c [4];
  undefined4 local_28;
  int local_24 [5];
  
  uVar4 = stringToGPM(param_2);
  std::string::string(local_2c,param_1);
  local_28 = uVar4;
  std::string::string((string *)local_24,param_3);
  uVar3 = setNextLevel(this,(CampaignEntry *)local_2c);
  LOCK();
  piVar1 = (int *)(local_24[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_24[0] + -0xc));
  }
  std::string::~string(local_2c);
  return uVar3;
}

