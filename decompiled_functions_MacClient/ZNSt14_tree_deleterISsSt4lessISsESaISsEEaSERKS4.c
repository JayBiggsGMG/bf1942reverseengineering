/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISsSt4lessISsESaISsEEaSERKS4_
 * Entry: 008a1fa4
 * Naming: semantic
 */


ulonglong __ZNSt14__tree_deleterISsSt4lessISsESaISsEEaSERKS4_(ulonglong param_1,ulonglong param_2)

{
  if ((param_1 & 0xffffffff) != (param_2 & 0xffffffff)) {
    std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::clear
              ((__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *)
               param_1);
    __ZNSt14__tree_deleterISsSt4lessISsESaISsEE4copyERKS4_(param_1,param_2);
  }
  return param_1;
}


