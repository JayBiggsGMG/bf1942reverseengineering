/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::getServer
 * Entry: 00267550
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::getServer(std::string const&, unsigned int) */

undefined4 __thiscall
dice::matchmaking::JoinMatchmaking::getServer(JoinMatchmaking *this,string *param_1,uint param_2)

{
  undefined4 uVar1;
  JoinMatchmaking *local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  undefined4 local_24;
  string asStack_20 [12];
  undefined4 local_14;
  
  std::string::string(asStack_3c,param_1);
  std::make_pair<std::string,unsigned_int>(asStack_30,asStack_3c,param_2);
  std::string::string(asStack_20,asStack_30);
  local_14 = local_24;
  __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (&local_40,this + 0x2c,asStack_20);
  std::string::~string(asStack_20);
  std::string::~string(asStack_30);
  std::string::~string(asStack_3c);
  if (local_40 == this + 0x30) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_40 + 0x1c);
  }
  return uVar1;
}


