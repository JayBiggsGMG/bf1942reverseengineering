// Original: __copy<dice::ref2::geom::SkidVertex_const*,dice::ref2::geom::SkidVertex*>
// Cleaned: geom::SkidVertex
// Address: 0x083BA780


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::SkidVertex* std::__copy<dice::ref2::geom::SkidVertex const*,
   dice::ref2::geom::SkidVertex*>(dice::ref2::geom::SkidVertex const*, dice::ref2::geom::SkidVertex
   const*, dice::ref2::geom::SkidVertex*, std::random_access_iterator_tag) */

SkidVertex *
std::__copy<dice::ref2::geom::SkidVertex_const*,dice::ref2::geom::SkidVertex*>
          (undefined4 *param_1,int param_2,SkidVertex *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  SkidVertex *pSVar4;
  
  iVar1 = (param_2 - (int)param_1 >> 2) * -0x11111111;
  while (0 < iVar1) {
    iVar1 = iVar1 + -1;
    puVar3 = param_1;
    pSVar4 = param_3;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pSVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      pSVar4 = pSVar4 + 4;
    }
    param_3 = param_3 + 0x3c;
    param_1 = param_1 + 0xf;
  }
  return param_3;
}

