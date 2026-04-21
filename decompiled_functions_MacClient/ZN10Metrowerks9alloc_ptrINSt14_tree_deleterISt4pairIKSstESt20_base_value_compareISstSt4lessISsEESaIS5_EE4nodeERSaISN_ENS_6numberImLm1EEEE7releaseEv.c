/*
 * Program: Battlefield 1942
 * Function: __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE7releaseEv
 * Entry: 008c60e0
 * Naming: semantic
 */


undefined8
__ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE7releaseEv
          (undefined8 param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  uVar1 = __ZNK10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE3getEv
                    ();
  __ZN10Metrowerks7details19compressed_pair_impIRSaINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS6_EE4nodeEENS_15compressed_pairINS_6numberImLm1EEEPSO_EELi0EE6secondEv
            (param_1);
  puVar2 = (undefined4 *)
           Metrowerks::details::
           compressed_pair_imp<Metrowerks::number<unsigned_long,1ul>,std::__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node*,1>
           ::second();
  *puVar2 = 0;
  return uVar1;
}


