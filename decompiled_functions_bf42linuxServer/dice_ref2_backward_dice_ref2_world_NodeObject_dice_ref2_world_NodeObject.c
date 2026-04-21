// Original: __copy_backward<dice::ref2::world::NodeObject*,dice::ref2::world::NodeObject*>
// Cleaned: world::NodeObject
// Address: 0x081AD4A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::NodeObject* std::__copy_backward<dice::ref2::world::NodeObject*,
   dice::ref2::world::NodeObject*>(dice::ref2::world::NodeObject*, dice::ref2::world::NodeObject*,
   dice::ref2::world::NodeObject*, std::random_access_iterator_tag) */

NodeObject *
std::__copy_backward<dice::ref2::world::NodeObject*,dice::ref2::world::NodeObject*>
          (int param_1,undefined4 *param_2,NodeObject *param_3)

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

