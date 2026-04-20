/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE9find_leafIS3_EEPNS9_4nodeERKT_RSN_Ru7__bool8SS_
 * Entry: 008c5d40
 * Naming: semantic
 */


undefined4 *
__ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE9find_leafIS3_EEPNS9_4nodeERKT_RSN_Ru7__bool8SS_
          (__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           *param_1,undefined8 param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar1;
  char cVar4;
  
  *param_3 = 0;
  puVar2 = (undefined4 *)
           std::
           __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::tail();
  puVar3 = (undefined4 *)
           std::
           __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
           ::root();
  puVar3 = (undefined4 *)*puVar3;
  *param_4 = 1;
  *param_5 = 1;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    uVar1 = std::
            __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
            ::comp(param_1);
    cVar4 = __ZNKSt20__base_value_compareISstSt4lessISsEEclERKSt4pairIKSstES8_
                      (uVar1,param_2,puVar3 + 3);
    puVar2 = puVar3;
    if (cVar4 == '\0') {
      *param_3 = puVar3;
      puVar3 = (undefined4 *)puVar3[1];
      *param_4 = 0;
      *param_5 = 0;
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
      *param_4 = 1;
    }
  }
  return puVar2;
}


