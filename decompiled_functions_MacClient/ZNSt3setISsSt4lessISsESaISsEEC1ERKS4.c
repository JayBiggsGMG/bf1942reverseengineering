/*
 * Program: Battlefield 1942
 * Function: __ZNSt3setISsSt4lessISsESaISsEEC1ERKS4_
 * Entry: 008a1b5c
 * Naming: semantic
 */


void __ZNSt3setISsSt4lessISsESaISsEEC1ERKS4_(undefined8 param_1,undefined8 param_2)

{
  allocator *paStack00000018;
  
  paStack00000018 = (allocator *)param_1;
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  __tree_deleter(paStack00000018,(allocator *)((int)param_2 + 8));
  __ZNSt14__tree_deleterISsSt4lessISsESaISsEE4copyERKS4_(param_1,param_2);
  return;
}


