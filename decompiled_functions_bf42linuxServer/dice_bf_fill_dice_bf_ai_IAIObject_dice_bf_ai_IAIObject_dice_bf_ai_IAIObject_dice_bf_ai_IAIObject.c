// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>>,dice::bf::ai::IAIObject*>
// Cleaned: ai::IAIObject
// Address: 0x085387A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,
   std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > >,
   dice::bf::ai::IAIObject*>(__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,
   std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**, std::vector<dice::bf::ai::IAIObject*,
   std::allocator<dice::bf::ai::IAIObject*> > >, dice::bf::ai::IAIObject* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>>,dice::bf::ai::IAIObject*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

