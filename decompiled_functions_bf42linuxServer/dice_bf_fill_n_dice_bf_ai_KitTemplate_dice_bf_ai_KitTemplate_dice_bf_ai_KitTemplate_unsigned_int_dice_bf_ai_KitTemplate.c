// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>>,unsigned_int,dice::bf::ai::KitTemplate*>
// Cleaned: ai::KitTemplate
// Address: 0x084A85B0


/* __gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**, std::vector<dice::bf::ai::KitTemplate*,
   std::allocator<dice::bf::ai::KitTemplate*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,
   std::vector<dice::bf::ai::KitTemplate*, std::allocator<dice::bf::ai::KitTemplate*> > >, unsigned
   int, dice::bf::ai::KitTemplate*>(__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,
   std::vector<dice::bf::ai::KitTemplate*, std::allocator<dice::bf::ai::KitTemplate*> > >, unsigned
   int, dice::bf::ai::KitTemplate* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>>,unsigned_int,dice::bf::ai::KitTemplate*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

