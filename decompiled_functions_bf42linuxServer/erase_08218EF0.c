// Original: erase
// Cleaned: erase
// Address: 0x08218EF0


/* std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >) */

int * std::
      vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  LensFlareVertex *pLVar1;
  
  pLVar1 = __copy<dice::ref2::world::LensFlareVertex*,dice::ref2::world::LensFlareVertex*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pLVar1 != *(LensFlareVertex **)(param_2 + 4); pLVar1 = pLVar1 + 0x28) {
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 3) * -8;
  *param_1 = param_3;
  return param_1;
}

