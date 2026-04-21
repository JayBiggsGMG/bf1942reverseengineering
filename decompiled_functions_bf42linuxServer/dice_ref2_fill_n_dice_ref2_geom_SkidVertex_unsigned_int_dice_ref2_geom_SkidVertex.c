// Original: __uninitialized_fill_n_aux<dice::ref2::geom::SkidVertex*,unsigned_int,dice::ref2::geom::SkidVertex>
// Cleaned: geom::SkidVertex
// Address: 0x083B9BD0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::SkidVertex* std::__uninitialized_fill_n_aux<dice::ref2::geom::SkidVertex*,
   unsigned int, dice::ref2::geom::SkidVertex>(dice::ref2::geom::SkidVertex*, unsigned int,
   dice::ref2::geom::SkidVertex const&, __false_type) */

SkidVertex *
std::
__uninitialized_fill_n_aux<dice::ref2::geom::SkidVertex*,unsigned_int,dice::ref2::geom::SkidVertex>
          (SkidVertex *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  SkidVertex *pSVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (SkidVertex *)0x0) {
      puVar2 = param_3;
      pSVar3 = param_1;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pSVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pSVar3 = pSVar3 + 4;
      }
    }
    param_1 = param_1 + 0x3c;
  }
  return param_1;
}

