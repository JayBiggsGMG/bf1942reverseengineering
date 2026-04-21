// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,unsigned_int,dice::ref2::world::LensFlareVertex>
// Cleaned: world::LensFlareVertex
// Address: 0x08218C60


/* __gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >, unsigned int,
   dice::ref2::world::LensFlareVertex>(__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >, unsigned int,
   dice::ref2::world::LensFlareVertex const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,unsigned_int,dice::ref2::world::LensFlareVertex>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      puVar1[3] = param_4[3];
      puVar1[4] = param_4[4];
      puVar1[5] = param_4[5];
      puVar1[6] = param_4[6];
      puVar1[7] = param_4[7];
      puVar1[8] = param_4[8];
      puVar1[9] = param_4[9];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x28;
  }
  return param_1;
}

