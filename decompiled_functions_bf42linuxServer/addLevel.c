// Original: addLevel
// Cleaned: addLevel
// Address: 0x080D7750


/* dice::bf::Setup::addLevel(std::string, std::string, std::string) */

void __thiscall
dice::bf::Setup::addLevel(Setup *this,string *param_2,string *param_3,string *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4c [4];
  int *local_3c;
  string local_2c [4];
  undefined4 local_28;
  int local_24 [5];
  
  uVar3 = stringToGPM(param_3);
  std::string::string(local_2c,param_2);
  local_28 = uVar3;
  std::string::string((string *)local_24,param_4);
  local_4c[0] = *(int *)(this + 0x180);
  local_3c = (int *)std::
                    __simple_alloc<std::_List_node<dice::bf::CampaignEntry>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
  if ((CampaignEntry *)(local_3c + 2) != (CampaignEntry *)0x0) {
    CampaignEntry::CampaignEntry((CampaignEntry *)(local_3c + 2),(CampaignEntry *)local_2c);
  }
  *local_3c = local_4c[0];
  local_3c[1] = *(int *)(local_4c[0] + 4);
  **(int **)(local_4c[0] + 4) = (int)local_3c;
  *(int **)(local_4c[0] + 4) = local_3c;
  LOCK();
  piVar1 = (int *)(local_24[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_24[0] + -0xc));
  }
  std::string::~string(local_2c);
  std::
  _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
  ::insert_unique((string *)local_4c);
  return;
}

