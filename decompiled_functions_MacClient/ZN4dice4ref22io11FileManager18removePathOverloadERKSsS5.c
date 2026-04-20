/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io11FileManager18removePathOverloadERKSsS5_
 * Entry: 00287404
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io11FileManager18removePathOverloadERKSsS5_
          (int param_1,string *param_2,string *param_3)

{
  int iVar1;
  char cVar2;
  __tree_node_base *local_30;
  ref2 arStack_2c [12];
  ref2 arStack_20 [32];
  
  dice::ref2::getFixPath(arStack_2c,param_2,'/');
  iVar1 = std::string::compare((string *)arStack_2c,"/");
  if (iVar1 == 0) {
    std::string::assign((string *)arStack_2c,"");
  }
  dice::ref2::getFixPath(arStack_20,param_3,'/');
  local_30 = *(__tree_node_base **)(param_1 + 0x38);
  while( true ) {
    if (local_30 == (__tree_node_base *)(param_1 + 0x34U)) {
      std::string::~string((string *)arStack_20);
      std::string::~string((string *)arStack_2c);
      return 0;
    }
    cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(local_30 + 0xc,arStack_2c);
    if ((cVar2 != '\0') &&
       (cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(ZEXT48(local_30) + 0x18,arStack_20),
       cVar2 != '\0')) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  }
  __ZNSt14__tree_deleterISt4pairIKSsSsENSt23__multimap_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE5eraseENSM_18__generic_iteratorILu7__bool81EEE
            (param_1 + 0x30,local_30);
  std::string::~string((string *)arStack_20);
  std::string::~string((string *)arStack_2c);
  return 1;
}


