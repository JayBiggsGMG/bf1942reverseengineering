// Original: __copy_backward<dice::ref2::geom::CollisionVertex*,dice::ref2::geom::CollisionVertex*>
// Cleaned: geom::CollisionVertex
// Address: 0x083D2D20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::CollisionVertex* std::__copy_backward<dice::ref2::geom::CollisionVertex*,
   dice::ref2::geom::CollisionVertex*>(dice::ref2::geom::CollisionVertex*,
   dice::ref2::geom::CollisionVertex*, dice::ref2::geom::CollisionVertex*,
   std::random_access_iterator_tag) */

CollisionVertex *
std::__copy_backward<dice::ref2::geom::CollisionVertex*,dice::ref2::geom::CollisionVertex*>
          (int param_1,undefined4 *param_2,CollisionVertex *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - param_1 >> 4;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -0x10) = param_2[-4];
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined2 *)(param_3 + -4) = *(undefined2 *)(param_2 + -1);
    param_2 = param_2 + -4;
    param_3 = param_3 + -0x10;
  }
  return param_3;
}

