/*
 * Program: Battlefield 1942
 * Function: __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE7releaseEv
 * Entry: 00825058
 * Naming: semantic
 */


undefined8
__ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE7releaseEv
          (compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&,Metrowerks::compressed_pair<Metrowerks::number<unsigned_long,1ul>,std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&*>,0>
           *param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  uVar1 = __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE3getEv
                    ();
  Metrowerks::details::
  compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&,Metrowerks::compressed_pair<Metrowerks::number<unsigned_long,1ul>,std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&*>,0>
  ::second(param_1);
  puVar2 = (undefined4 *)
           Metrowerks::details::
           compressed_pair_imp<Metrowerks::number<unsigned_long,1ul>,std::__list_deleter<std::string,std::allocator<std::string>>::node*,1>
           ::second();
  *puVar2 = 0;
  return uVar1;
}


