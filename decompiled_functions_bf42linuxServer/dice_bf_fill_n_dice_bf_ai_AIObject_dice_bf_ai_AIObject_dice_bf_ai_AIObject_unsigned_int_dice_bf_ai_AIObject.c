// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>>,unsigned_int,dice::bf::ai::AIObject*>
// Cleaned: ai::AIObject
// Address: 0x085DEB70


/* __gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**, std::vector<dice::bf::ai::AIObject*,
   std::allocator<dice::bf::ai::AIObject*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,
   std::vector<dice::bf::ai::AIObject*, std::allocator<dice::bf::ai::AIObject*> > >, unsigned int,
   dice::bf::ai::AIObject*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,
   std::vector<dice::bf::ai::AIObject*, std::allocator<dice::bf::ai::AIObject*> > >, unsigned int,
   dice::bf::ai::AIObject* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>>,unsigned_int,dice::bf::ai::AIObject*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

