/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::getIsFavorite
 * Entry: 004be1bc
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::getIsFavorite(std::string, std::string) */

bool __thiscall
dice::bf::menu::InternetMenu::getIsFavorite(longlong param_1,string *param_2,byte *param_3)

{
  int unaff_10000122;
  int iVar1;
  string *psStack0000001c;
  uint local_68 [2];
  string asStack_60 [16];
  string asStack_50 [80];
  
  psStack0000001c = param_2;
  std::string::string(asStack_60,param_2);
  if ((longlong)(-(((ulonglong)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
    param_3 = *(byte **)(unaff_10000122 + 8);
  }
  else {
    param_3 = param_3 + 1;
  }
  iVar1 = _atoi((char *)param_3);
  std::make_pair<std::string,int>(asStack_50,asStack_60,iVar1);
  __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (local_68,param_1 + 0x170,asStack_50);
  std::string::~string(asStack_50);
  std::string::~string(asStack_60);
  return (ulonglong)local_68[0] != (param_1 + 0x174U & 0xffffffff);
}


