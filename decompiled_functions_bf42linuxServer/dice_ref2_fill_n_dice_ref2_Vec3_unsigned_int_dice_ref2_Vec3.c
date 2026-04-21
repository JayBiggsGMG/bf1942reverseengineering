// Original: __uninitialized_fill_n_aux<dice::ref2::Vec3*,unsigned_int,dice::ref2::Vec3>
// Cleaned: ref2::Vec3
// Address: 0x0834DD60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Vec3* std::__uninitialized_fill_n_aux<dice::ref2::Vec3*, unsigned int,
   dice::ref2::Vec3>(dice::ref2::Vec3*, unsigned int, dice::ref2::Vec3 const&, __false_type) */

Vec3 * std::__uninitialized_fill_n_aux<dice::ref2::Vec3*,unsigned_int,dice::ref2::Vec3>
                 (Vec3 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (Vec3 *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

