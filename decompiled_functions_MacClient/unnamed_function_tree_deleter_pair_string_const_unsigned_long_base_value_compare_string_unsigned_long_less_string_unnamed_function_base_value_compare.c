/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::insert_one
 * Entry: 007ed7a8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::insert_one(std::__base_value_compare const&) */

void std::
     __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
     ::insert_one(__base_value_compare *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c [11];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE9find_leafIS3_EEPNS9_4nodeERKT_RSN_Ru7__bool8SS_
                    (in_r4,in_r5,local_2c,&local_30,local_2f);
  if ((local_2c[0] == 0) ||
     (iVar2 = string::compare((string *)(local_2c[0] + 0xc),(string *)in_r5), iVar2 < 0)) {
    uVar3 = __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
                      (in_r4,uVar1,local_30,local_2f[0],in_r5);
    *(undefined4 *)param_1 = uVar3;
    param_1[4] = PTR_LAB_008f23dc._2_1_;
  }
  else {
    *(int *)param_1 = local_2c[0];
    param_1[4] = PTR_LAB_008f23dc._3_1_;
  }
  return;
}


