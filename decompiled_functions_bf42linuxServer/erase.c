// Original: erase
// Cleaned: erase
// Address: 0x08069010


/* std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >) */

undefined4 *
std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

