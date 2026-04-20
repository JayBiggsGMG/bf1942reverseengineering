/*
 * Program: Battlefield 1942
 * Function: __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE3getEv
 * Entry: 00824fbc
 * Naming: semantic
 */


undefined4
__ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE3getEv
          (compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&,Metrowerks::compressed_pair<Metrowerks::number<unsigned_long,1ul>,std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&*>,0>
           *param_1)

{
  undefined4 *puVar1;
  
  Metrowerks::details::
  compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&,Metrowerks::compressed_pair<Metrowerks::number<unsigned_long,1ul>,std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&*>,0>
  ::second(param_1);
  puVar1 = (undefined4 *)
           Metrowerks::details::
           compressed_pair_imp<Metrowerks::number<unsigned_long,1ul>,std::__list_deleter<std::string,std::allocator<std::string>>::node*,1>
           ::second();
  return *puVar1;
}


