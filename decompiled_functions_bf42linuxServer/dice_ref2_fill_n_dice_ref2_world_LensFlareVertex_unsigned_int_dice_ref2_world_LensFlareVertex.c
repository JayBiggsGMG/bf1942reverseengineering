// Original: __uninitialized_fill_n_aux<dice::ref2::world::LensFlareVertex*,unsigned_int,dice::ref2::world::LensFlareVertex>
// Cleaned: world::LensFlareVertex
// Address: 0x08218B10


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::LensFlareVertex*
   std::__uninitialized_fill_n_aux<dice::ref2::world::LensFlareVertex*, unsigned int,
   dice::ref2::world::LensFlareVertex>(dice::ref2::world::LensFlareVertex*, unsigned int,
   dice::ref2::world::LensFlareVertex const&, __false_type) */

LensFlareVertex *
std::
__uninitialized_fill_n_aux<dice::ref2::world::LensFlareVertex*,unsigned_int,dice::ref2::world::LensFlareVertex>
          (LensFlareVertex *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (LensFlareVertex *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined4 *)(param_1 + 0x10) = param_3[4];
      *(undefined4 *)(param_1 + 0x14) = param_3[5];
      *(undefined4 *)(param_1 + 0x18) = param_3[6];
      *(undefined4 *)(param_1 + 0x1c) = param_3[7];
      *(undefined4 *)(param_1 + 0x20) = param_3[8];
      *(undefined4 *)(param_1 + 0x24) = param_3[9];
    }
    param_1 = param_1 + 0x28;
  }
  return param_1;
}

