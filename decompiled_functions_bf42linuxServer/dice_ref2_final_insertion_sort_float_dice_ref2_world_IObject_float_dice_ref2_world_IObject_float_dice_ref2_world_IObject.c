// Original: __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
// Cleaned: world::DistanceSortPredicate
// Address: 0x081A9B60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >, dice::ref2::world::(anonymous
   namespace)::DistanceSortPredicate) */

void std::
     __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
               (int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 in_stack_ffffffec;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)in_stack_ffffffec >> 0x10);
  if ((int)param_2 - param_1 >> 3 < 0x11) {
    __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
              (param_1,param_2,(uint)uVar2 << 0x10);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x80);
    __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
              (param_1,puVar1,(uint)uVar2 << 0x10);
    for (; puVar1 != param_2; puVar1 = puVar1 + 2) {
      __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>,dice::ref2::world::(anonymous_namespace)::DistanceSortPredicate>
                (puVar1,*puVar1,puVar1[1],0);
    }
  }
  return;
}

