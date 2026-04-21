// Original: __uninitialized_fill_n_aux<dice::ref2::geom::CollisionFace*,unsigned_int,dice::ref2::geom::CollisionFace>
// Cleaned: geom::CollisionFace
// Address: 0x083D2B00


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::CollisionFace*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::CollisionFace*, unsigned int,
   dice::ref2::geom::CollisionFace>(dice::ref2::geom::CollisionFace*, unsigned int,
   dice::ref2::geom::CollisionFace const&, __false_type) */

CollisionFace *
std::
__uninitialized_fill_n_aux<dice::ref2::geom::CollisionFace*,unsigned_int,dice::ref2::geom::CollisionFace>
          (CollisionFace *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (CollisionFace *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}

