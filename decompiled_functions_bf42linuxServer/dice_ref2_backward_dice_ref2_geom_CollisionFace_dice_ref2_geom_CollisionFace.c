// Original: __copy_backward<dice::ref2::geom::CollisionFace*,dice::ref2::geom::CollisionFace*>
// Cleaned: geom::CollisionFace
// Address: 0x083D2D60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::CollisionFace* std::__copy_backward<dice::ref2::geom::CollisionFace*,
   dice::ref2::geom::CollisionFace*>(dice::ref2::geom::CollisionFace*,
   dice::ref2::geom::CollisionFace*, dice::ref2::geom::CollisionFace*,
   std::random_access_iterator_tag) */

CollisionFace *
std::__copy_backward<dice::ref2::geom::CollisionFace*,dice::ref2::geom::CollisionFace*>
          (int param_1,undefined4 *param_2,CollisionFace *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - param_1 >> 3;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    param_2 = param_2 + -2;
    param_3 = param_3 + -8;
  }
  return param_3;
}

