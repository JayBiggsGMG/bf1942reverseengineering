// Original: __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
// Cleaned: ai::InfoDistPred
// Address: 0x08536E60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   dice::bf::ai::(anonymous namespace)::InfoDistPred>(__gnu_cxx::__normal_iterator<std::pair<float,
   unsigned int>*, std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   dice::bf::ai::(anonymous namespace)::InfoDistPred) */

void std::
     __final_insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
               (int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 in_stack_ffffffec;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)in_stack_ffffffec >> 0x10);
  if ((int)param_2 - param_1 >> 3 < 0x11) {
    __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
              (param_1,param_2,(uint)uVar2 << 0x10);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x80);
    __insertion_sort<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
              (param_1,puVar1,(uint)uVar2 << 0x10);
    for (; puVar1 != param_2; puVar1 = puVar1 + 2) {
      __unguarded_linear_insert<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>,dice::bf::ai::(anonymous_namespace)::InfoDistPred>
                (puVar1,*puVar1,puVar1[1],0);
    }
  }
  return;
}

