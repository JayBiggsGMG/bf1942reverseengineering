/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::getQueryPort
 * Entry: 004be2a8
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::getQueryPort(std::string const&, int) */

undefined4 __thiscall
dice::bf::menu::InternetMenu::getQueryPort(InternetMenu *this,string *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  InternetMenu *pIStack00000018;
  string *psStack0000001c;
  int iStack00000020;
  uint local_48 [2];
  string asStack_40 [16];
  string asStack_30 [48];
  
  pIStack00000018 = this;
  psStack0000001c = param_1;
  iStack00000020 = param_2;
  iVar1 = getCurrentDisplayServerList(this);
  std::string::string(asStack_40,psStack0000001c);
  std::make_pair<std::string,int>(asStack_30,asStack_40,iStack00000020);
  __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (local_48,iVar1,asStack_30);
  std::string::~string(asStack_30);
  std::string::~string(asStack_40);
  if (local_48[0] == iVar1 + 4U) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(local_48[0] + 0x1c) + 0x24);
  }
  return uVar2;
}


