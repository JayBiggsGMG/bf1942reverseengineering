// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,dice::ref2::Pos3>
// Cleaned: ref2::Pos3
// Address: 0x081620B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*, std::vector<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> > >,
   dice::ref2::Pos3>(__gnu_cxx::__normal_iterator<dice::ref2::Pos3*, std::vector<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> > >, __gnu_cxx::__normal_iterator<dice::ref2::Pos3*,
   std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> > >, dice::ref2::Pos3 const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,dice::ref2::Pos3>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}

