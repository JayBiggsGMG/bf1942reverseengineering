/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getNeighbours
 * Entry: 00620444
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getNeighbours() */

void dice::bf::ai::AIStrategicObjectManager::getNeighbours(void)

{
  int iVar1;
  string *in_r3;
  int in_r4;
  ulonglong uVar2;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(in_r4 + 0x38) == in_r4 + 0x24) {
    std::string::string(in_r3,"");
  }
  else {
    iVar1 = *(int *)(*(int *)(in_r4 + 0x38) + 0x18);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    uVar2 = (ulonglong)*(uint *)(iVar1 + 0x120);
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
              (&local_28,uVar2,uVar2 + ((ulonglong)*(uint *)(iVar1 + 0x124) & 0x3fffffff) * 4,
               local_30);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    for (uVar2 = (ulonglong)local_28;
        (uVar2 & 0xffffffff) !=
        ((ulonglong)local_28 + ((ulonglong)local_24 & 0x3fffffff) * 4 & 0xffffffff);
        uVar2 = uVar2 + 4) {
      __ZNKSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE4findIS2_EENSL_18__generic_iteratorILu7__bool80EEERKT_
                (local_2c,in_r4 + 0x2c,uVar2);
      std::string::append((string *)&local_1c);
      std::string::append((string *)&local_1c,"\n");
    }
    std::string::string(in_r3,(string *)&local_1c);
    std::string::~string((string *)&local_1c);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_28);
  }
  return;
}


