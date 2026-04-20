/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::addLevel
 * Entry: 005e4298
 * Naming: semantic
 */


/* dice::bf::Setup::addLevel(std::string, std::string, std::string) */

void __thiscall
dice::bf::Setup::addLevel(longlong param_1,string *param_2,string *param_3,string *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_40 [4];
  int local_3c;
  string asStack_38 [8];
  string asStack_30 [12];
  undefined4 local_24;
  string asStack_20 [32];
  
  uVar1 = stringToGPM(param_3);
  std::string::string(asStack_30,param_2);
  local_24 = uVar1;
  std::string::string(asStack_20,param_4);
  local_3c = (int)param_1 + 0x1d0;
  std::__list_deleter<dice::bf::CampaignEntry,std::allocator<dice::bf::CampaignEntry>>::insert
            (auStack_40,param_1 + 0x1cc,&local_3c,asStack_30);
  std::string::~string(asStack_20);
  std::string::~string(asStack_30);
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::insert_one
            (asStack_38);
  return;
}


