// Original: __uninitialized_copy_aux<dice::ref2::geom::WaterPatch::VisibleCell*,dice::ref2::geom::WaterPatch::VisibleCell*>
// Cleaned: WaterPatch::VisibleCell
// Address: 0x083E0CE0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::WaterPatch::VisibleCell*
   std::__uninitialized_copy_aux<dice::ref2::geom::WaterPatch::VisibleCell*,
   dice::ref2::geom::WaterPatch::VisibleCell*>(dice::ref2::geom::WaterPatch::VisibleCell*,
   dice::ref2::geom::WaterPatch::VisibleCell*, dice::ref2::geom::WaterPatch::VisibleCell*,
   __false_type) */

VisibleCell *
std::
__uninitialized_copy_aux<dice::ref2::geom::WaterPatch::VisibleCell*,dice::ref2::geom::WaterPatch::VisibleCell*>
          (undefined4 *param_1,undefined4 *param_2,VisibleCell *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  VisibleCell *pVVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x11) {
    if (param_3 != (VisibleCell *)0x0) {
      puVar2 = param_1;
      pVVar3 = param_3;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pVVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pVVar3 = pVVar3 + 4;
      }
    }
    param_3 = param_3 + 0x44;
  }
  return param_3;
}

