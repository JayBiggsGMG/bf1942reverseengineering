// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::poly_const*,std::vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>>>,dice::ref2::geom::poly*>
// Cleaned: geom::poly
// Address: 0x08383E30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::poly*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::poly const*,
   std::vector<dice::ref2::geom::poly, std::allocator<dice::ref2::geom::poly> > >,
   dice::ref2::geom::poly*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::poly const*,
   std::vector<dice::ref2::geom::poly, std::allocator<dice::ref2::geom::poly> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::poly const*, std::vector<dice::ref2::geom::poly,
   std::allocator<dice::ref2::geom::poly> > >, dice::ref2::geom::poly*, __false_type) */

poly * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::poly_const*,std::vector<dice::ref2::geom::poly,std::allocator<dice::ref2::geom::poly>>>,dice::ref2::geom::poly*>
                 (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      param_3[7] = param_1[7];
      param_3[8] = param_1[8];
    }
    param_3 = param_3 + 9;
  }
  return (poly *)param_3;
}

