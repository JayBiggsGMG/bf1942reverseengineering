// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>>,unsigned_int,dice::bf::ai::IAIObject*>
// Cleaned: ai::IAIObject
// Address: 0x085387F0


/* __gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**, std::vector<dice::bf::ai::IAIObject*,
   std::allocator<dice::bf::ai::IAIObject*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,
   std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > >, unsigned int,
   dice::bf::ai::IAIObject*>(__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,
   std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > >, unsigned int,
   dice::bf::ai::IAIObject* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>>,unsigned_int,dice::bf::ai::IAIObject*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

