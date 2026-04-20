// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,unsigned_int,dice::bf::GhostObject*>
// Cleaned: bf::GhostObject
// Address: 0x0814C890


/* __gnu_cxx::__normal_iterator<dice::bf::GhostObject**, std::vector<dice::bf::GhostObject*,
   std::allocator<dice::bf::GhostObject*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >, unsigned int,
   dice::bf::GhostObject*>(__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,
   std::vector<dice::bf::GhostObject*, std::allocator<dice::bf::GhostObject*> > >, unsigned int,
   dice::bf::GhostObject* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,unsigned_int,dice::bf::GhostObject*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

