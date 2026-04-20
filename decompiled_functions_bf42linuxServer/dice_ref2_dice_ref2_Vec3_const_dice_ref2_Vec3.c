// Original: __copy<dice::ref2::Vec3_const*,dice::ref2::Vec3*>
// Cleaned: ref2::Vec3
// Address: 0x0838D980


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Vec3* std::__copy<dice::ref2::Vec3 const*, dice::ref2::Vec3*>(dice::ref2::Vec3
   const*, dice::ref2::Vec3 const*, dice::ref2::Vec3*, std::random_access_iterator_tag) */

Vec3 * std::__copy<dice::ref2::Vec3_const*,dice::ref2::Vec3*>
                 (undefined4 *param_1,int param_2,Vec3 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 2) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    puVar1 = param_1 + 2;
    param_1 = param_1 + 3;
    *(undefined4 *)(param_3 + 8) = *puVar1;
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

