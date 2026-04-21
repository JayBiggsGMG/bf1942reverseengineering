// Original: __copy_backward<dice::ref2::Pos3*,dice::ref2::Pos3*>
// Cleaned: ref2::Pos3
// Address: 0x08162B00


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::Pos3* std::__copy_backward<dice::ref2::Pos3*, dice::ref2::Pos3*>(dice::ref2::Pos3*,
   dice::ref2::Pos3*, dice::ref2::Pos3*, std::random_access_iterator_tag) */

Pos3 * std::__copy_backward<dice::ref2::Pos3*,dice::ref2::Pos3*>
                 (int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_2 - param_1 >> 2) * -0x55555555;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -3;
    param_3 = param_3 + -3;
  }
  return (Pos3 *)param_3;
}

