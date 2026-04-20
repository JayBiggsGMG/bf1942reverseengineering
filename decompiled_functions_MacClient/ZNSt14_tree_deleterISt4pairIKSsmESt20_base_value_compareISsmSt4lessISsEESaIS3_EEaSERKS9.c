/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EEaSERKS9_
 * Entry: 00882068
 * Naming: semantic
 */


ulonglong __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EEaSERKS9_
                    (ulonglong param_1,ulonglong param_2)

{
  if ((param_1 & 0xffffffff) != (param_2 & 0xffffffff)) {
    std::
    __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
    ::clear((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             *)param_1);
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4copyERKS9_
              (param_1,param_2);
  }
  return param_1;
}


