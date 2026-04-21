/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServerData::getStringData
 * Entry: 00267e68
 * Naming: semantic
 */


/* dice::matchmaking::ServerData::getStringData(dice::matchmaking::keyType, unsigned int,
   std::string const&) */

void dice::matchmaking::ServerData::getStringData
               (string *param_1,ServerData *param_2,undefined8 param_3,undefined8 param_4,
               string *param_5)

{
  longlong lVar1;
  uint local_50;
  string asStack_4c [12];
  undefined4 local_40;
  string asStack_3c [12];
  undefined4 local_30;
  string asStack_2c [44];
  
  lVar1 = getMapFromKey(_param_2,param_3);
  std::string::string(asStack_4c,param_5);
  std::make_pair<unsigned_int,std::string>(&local_40,param_4,asStack_4c);
  local_30 = local_40;
  std::string::string(asStack_2c,asStack_3c);
  __ZNKSt14__tree_deleterISt4pairIKS0_IiSsESsENSt18__map_do_transformIS2_SsSt4lessIS2_ESaIS4_ELu7__bool80EE13value_compareESaIS4_EE4findIS2_EENSM_18__generic_iteratorILu7__bool80EEERKT_
            (&local_50,lVar1,&local_30);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_4c);
  if ((ulonglong)local_50 == (lVar1 + 4U & 0xffffffff)) {
    std::string::string(param_1,"");
  }
  else {
    std::string::string(param_1,(string *)(local_50 + 0x1c));
  }
  return;
}


