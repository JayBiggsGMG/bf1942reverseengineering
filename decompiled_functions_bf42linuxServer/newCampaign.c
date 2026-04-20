// Original: newCampaign
// Cleaned: newCampaign
// Address: 0x080C7840


/* dice::bf::Setup::newCampaign(unsigned int, unsigned int, std::string, int, int, int, float) */

void __thiscall
dice::bf::Setup::newCampaign
          (Setup *this,undefined4 param_1,uint param_2,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  allocator local_8c [16];
  int local_7c [4];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_4c,"/%d/campaign.con",param_2,local_5c);
  std::string::string((string *)local_7c,"save/",local_8c);
  std::operator+((string *)local_6c,(string *)local_7c);
  std::operator+((string *)local_3c,(string *)local_6c);
  getValidLoadSettingsDir((Setup *)local_2c,this,local_3c);
  (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,local_2c);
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
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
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
  piVar1 = (int *)(local_7c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  startSinglePlayerGame(this,param_1,2,param_5,param_6,param_7,param_8,iVar2);
  piVar1 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c0))(piVar1,param_2,piVar1,piVar1);
    (**(code **)(*piVar1 + 0x1b8))(piVar1,2);
    (**(code **)(*piVar1 + 0x294))(piVar1,1);
  }
  return;
}

