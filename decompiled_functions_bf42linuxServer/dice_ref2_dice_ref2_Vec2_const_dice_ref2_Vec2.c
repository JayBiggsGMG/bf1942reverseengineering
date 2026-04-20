// Original: __copy<dice::ref2::Vec2_const*,dice::ref2::Vec2*>
// Cleaned: ref2::Vec2
// Address: 0x0838D9E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Vec2* std::__copy<dice::ref2::Vec2 const*, dice::ref2::Vec2*>(dice::ref2::Vec2
   const*, dice::ref2::Vec2 const*, dice::ref2::Vec2*, std::random_access_iterator_tag) */

Vec2 * std::__copy<dice::ref2::Vec2_const*,dice::ref2::Vec2*>
                 (undefined4 *param_1,int param_2,Vec2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (iVar2 = param_2 - (int)param_1 >> 3; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)param_3 = uVar1;
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  }
  return param_3;
}

