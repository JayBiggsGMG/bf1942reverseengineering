/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>::insert_one
 * Entry: 008c5b88
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, unsigned short>,
   std::__base_value_compare<std::string, unsigned short, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::insert_one(std::__base_value_compare const&) */

void std::
     __tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
     ::insert_one(__base_value_compare *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar4;
  node *pnVar3;
  undefined8 in_r4;
  undefined8 in_r5;
  ulonglong uVar5;
  undefined1 local_30;
  undefined1 local_2f [3];
  node *local_2c;
  __generic_iterator<(__bool8)0> a_Stack_28 [4];
  __generic_iterator<(__bool8)0> a_Stack_24 [36];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE9find_leafIS3_EEPNS9_4nodeERKT_RSN_Ru7__bool8SS_
                    (in_r4,in_r5,&local_2c,&local_30,local_2f);
  uVar5 = ZEXT48(local_2c);
  if (uVar5 != 0) {
    uVar2 = comp((__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                  *)in_r4);
    cVar4 = __ZNKSt20__base_value_compareISstSt4lessISsEEclERKSt4pairIKSstES8_
                      (uVar2,uVar5 + 0xc,in_r5);
    if (cVar4 == '\0') {
      __generic_iterator<(__bool8)0>::__generic_iterator(a_Stack_24,local_2c);
      __ZNSt4pairINSt14__tree_deleterIS_IKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE18__generic_iteratorILu7__bool80EEEu7__bool8EC1ERKSL_RKu7__bool8
                (param_1,a_Stack_24,&DAT_0093f961);
      return;
    }
  }
  pnVar3 = (node *)__ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE14insert_node_atEPNS9_4nodeEu7__bool8u7__bool8RKS3_
                             (in_r4,uVar1,local_30,local_2f[0],in_r5);
  __generic_iterator<(__bool8)0>::__generic_iterator(a_Stack_28,pnVar3);
  __ZNSt4pairINSt14__tree_deleterIS_IKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE18__generic_iteratorILu7__bool80EEEu7__bool8EC1ERKSL_RKu7__bool8
            (param_1,a_Stack_28,&DAT_0093f960);
  return;
}


