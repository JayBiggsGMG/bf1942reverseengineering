// Original: erase
// Cleaned: erase
// Address: 0x081AA940


/* std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::erase(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >) */

int * std::
      vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  pair *ppVar1;
  
  ppVar1 = __copy<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; ppVar1 != *(pair **)(param_2 + 4); ppVar1 = ppVar1 + 8) {
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffff8U);
  *param_1 = param_3;
  return param_1;
}

