// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec2_const*,std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>>,dice::ref2::Vec2*>
// Cleaned: ref2::Vec2
// Address: 0x0838D7F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Vec2* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec2
   const*, std::vector<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> > >,
   dice::ref2::Vec2*>(__gnu_cxx::__normal_iterator<dice::ref2::Vec2 const*,
   std::vector<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::Vec2 const*, std::vector<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > >, dice::ref2::Vec2*, __false_type) */

Vec2 * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec2_const*,std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>>,dice::ref2::Vec2*>
                 (undefined4 *param_1,undefined4 *param_2,Vec2 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (Vec2 *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

