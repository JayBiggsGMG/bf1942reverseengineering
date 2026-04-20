// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,dice::ref2::Pos3*>
// Cleaned: ref2::Pos3
// Address: 0x08162160


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Pos3* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,
   std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> > >,
   dice::ref2::Pos3*>(__gnu_cxx::__normal_iterator<dice::ref2::Pos3*, std::vector<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> > >, __gnu_cxx::__normal_iterator<dice::ref2::Pos3*,
   std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> > >, dice::ref2::Pos3*,
   __false_type) */

Pos3 * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,dice::ref2::Pos3*>
                 (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return (Pos3 *)param_3;
}

