/*
 * Program: Battlefield 1942
 * Function: __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE8capacityEv
 * Entry: 00824f60
 * Naming: semantic
 */


ulong __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE8capacityEv
                (compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&,Metrowerks::compressed_pair<Metrowerks::number<unsigned_long,1ul>,std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&*>,0>
                 *param_1)

{
  number *this;
  ulong uVar1;
  
  Metrowerks::details::
  compressed_pair_imp<std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&,Metrowerks::compressed_pair<Metrowerks::number<unsigned_long,1ul>,std::allocator<std::__list_deleter<std::string,std::allocator<std::string>>::node>&*>,0>
  ::second(param_1);
  this = (number *)
         Metrowerks::details::
         compressed_pair_imp<Metrowerks::number<unsigned_long,1ul>,std::__list_deleter<std::string,std::allocator<std::string>>::node*,1>
         ::first();
  uVar1 = Metrowerks::number::operator_cast_to_unsigned_long(this);
  return uVar1;
}


