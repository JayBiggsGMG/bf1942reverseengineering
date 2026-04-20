/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::erase_one<int>
 * Entry: 0080d050
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<int const, std::string >,
   std::__map_do_transform<int, std::string, std::less<int>,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::erase_one<int>(int const&) */

ulong __thiscall
std::
__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::erase_one<int>(__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                 *this,int *param_1)

{
  bool bVar1;
  longlong lVar2;
  uint local_20 [8];
  
  lVar2 = (longlong)(int)this;
  __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,lVar2,param_1);
  bVar1 = (ulonglong)local_20[0] != (lVar2 + 4U & 0xffffffff);
  if (bVar1) {
    __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE5eraseENSL_18__generic_iteratorILu7__bool81EEE
              (lVar2);
  }
  return (ulong)bVar1;
}


