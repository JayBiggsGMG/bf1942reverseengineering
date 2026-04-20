// Original: __copy<dice::ref2::geom::poly_const*,dice::ref2::geom::poly*>
// Cleaned: geom::poly
// Address: 0x083840B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::poly* std::__copy<dice::ref2::geom::poly const*,
   dice::ref2::geom::poly*>(dice::ref2::geom::poly const*, dice::ref2::geom::poly const*,
   dice::ref2::geom::poly*, std::random_access_iterator_tag) */

poly * std::__copy<dice::ref2::geom::poly_const*,dice::ref2::geom::poly*>
                 (undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 2) * 0x38e38e39; 0 < iVar2; iVar2 = iVar2 + -1) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3[7] = param_1[7];
    puVar1 = param_1 + 8;
    param_1 = param_1 + 9;
    param_3[8] = *puVar1;
    param_3 = param_3 + 9;
  }
  return (poly *)param_3;
}

