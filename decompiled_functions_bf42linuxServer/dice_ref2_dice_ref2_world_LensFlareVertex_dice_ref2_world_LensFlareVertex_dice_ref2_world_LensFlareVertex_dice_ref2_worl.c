// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,dice::ref2::world::LensFlareVertex*>
// Cleaned: world::LensFlareVertex
// Address: 0x08218B70


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::LensFlareVertex*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >,
   dice::ref2::world::LensFlareVertex*>(__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >, dice::ref2::world::LensFlareVertex*,
   __false_type) */

LensFlareVertex *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,dice::ref2::world::LensFlareVertex*>
          (undefined4 *param_1,undefined4 *param_2,LensFlareVertex *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 10) {
    if (param_3 != (LensFlareVertex *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined4 *)(param_3 + 0x10) = param_1[4];
      *(undefined4 *)(param_3 + 0x14) = param_1[5];
      *(undefined4 *)(param_3 + 0x18) = param_1[6];
      *(undefined4 *)(param_3 + 0x1c) = param_1[7];
      *(undefined4 *)(param_3 + 0x20) = param_1[8];
      *(undefined4 *)(param_3 + 0x24) = param_1[9];
    }
    param_3 = param_3 + 0x28;
  }
  return param_3;
}

