// Original: __uninitialized_fill_n_aux<dice::ref2::Pos3*,unsigned_int,dice::ref2::Pos3>
// Cleaned: ref2::Pos3
// Address: 0x08162130


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Pos3* std::__uninitialized_fill_n_aux<dice::ref2::Pos3*, unsigned int,
   dice::ref2::Pos3>(dice::ref2::Pos3*, unsigned int, dice::ref2::Pos3 const&, __false_type) */

Pos3 * std::__uninitialized_fill_n_aux<dice::ref2::Pos3*,unsigned_int,dice::ref2::Pos3>
                 (undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return (Pos3 *)param_1;
}

