/*
 * Program: Battlefield 1942
 * Function: __ZN4dice11matchmaking15JoinMatchmaking12getQueryPortERKSsS4_
 * Entry: 002675f4
 * Naming: semantic
 */


undefined4
__ZN4dice11matchmaking15JoinMatchmaking12getQueryPortERKSsS4_
          (longlong param_1,string *param_2,byte *param_3)

{
  int unaff_100000c1;
  int iVar1;
  uint uVar3;
  undefined4 uVar4;
  uint local_30;
  string asStack_2c [12];
  string asStack_20 [32];
  byte *pbVar2;
  
  std::string::string(asStack_2c,param_2);
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    pbVar2 = param_3 + 1;
  }
  else {
    pbVar2 = *(byte **)(param_3 + 8);
  }
  iVar1 = _atoi((char *)pbVar2);
  std::make_pair<std::string,int>(asStack_20,asStack_2c,iVar1);
  __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
            (&local_30,param_1 + 0x2c,asStack_20);
  std::string::~string(asStack_20);
  std::string::~string(asStack_2c);
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(unaff_100000c1 + 8);
  }
  _atoi((char *)param_3);
  uVar3 = Metrowerks::details::
          compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>::node>,std::__tree_anchor<std::allocator<std::__base_value_compare>>,1>
          ::second();
  if (local_30 == uVar3) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(local_30 + 0x1c) + 0x1c);
  }
  return uVar4;
}


