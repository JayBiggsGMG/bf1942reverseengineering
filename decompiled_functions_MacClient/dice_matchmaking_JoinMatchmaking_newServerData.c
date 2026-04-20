/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::newServerData
 * Entry: 0026733c
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::newServerData(std::string const&, unsigned int, unsigned int,
   __bool8) */

void dice::matchmaking::JoinMatchmaking::newServerData
               (int param_1,string *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  undefined4 local_24;
  string asStack_20 [12];
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    std::string::string(asStack_3c,param_2);
    std::make_pair<std::string,unsigned_int>(asStack_30,asStack_3c,param_3);
    std::string::string(asStack_20,asStack_30);
    local_14 = local_24;
    __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
              (&local_40,param_1 + 0x2c,asStack_20);
    std::string::~string(asStack_20);
    std::string::~string(asStack_30);
    std::string::~string(asStack_3c);
    uVar1 = Metrowerks::details::
            compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>::node>,std::__tree_anchor<std::allocator<std::__base_value_compare>>,1>
            ::second();
    if (local_40 != uVar1) {
      (**(code **)(param_1 + 0x40))
                (*(undefined4 *)(local_40 + 0x1c),param_4,1,*(undefined4 *)(param_1 + 0x3c));
    }
  }
  return;
}


