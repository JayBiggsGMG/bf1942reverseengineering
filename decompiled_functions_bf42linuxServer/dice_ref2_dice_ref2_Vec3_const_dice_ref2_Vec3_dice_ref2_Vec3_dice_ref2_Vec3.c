// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
// Cleaned: ref2::Vec3
// Address: 0x0838D7B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Vec3* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3
   const*, std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >,
   dice::ref2::Vec3*>(__gnu_cxx::__normal_iterator<dice::ref2::Vec3 const*,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::Vec3 const*, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > >, dice::ref2::Vec3*, __false_type) */

Vec3 * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                 (undefined4 *param_1,undefined4 *param_2,Vec3 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (Vec3 *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

