// Original: __uninitialized_fill_n_aux<dice::ref2::geom::CollisionVertex*,unsigned_int,dice::ref2::geom::CollisionVertex>
// Cleaned: geom::CollisionVertex
// Address: 0x083D29C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::CollisionVertex*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::CollisionVertex*, unsigned int,
   dice::ref2::geom::CollisionVertex>(dice::ref2::geom::CollisionVertex*, unsigned int,
   dice::ref2::geom::CollisionVertex const&, __false_type) */

CollisionVertex *
std::
__uninitialized_fill_n_aux<dice::ref2::geom::CollisionVertex*,unsigned_int,dice::ref2::geom::CollisionVertex>
          (CollisionVertex *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (CollisionVertex *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_3 + 3);
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

