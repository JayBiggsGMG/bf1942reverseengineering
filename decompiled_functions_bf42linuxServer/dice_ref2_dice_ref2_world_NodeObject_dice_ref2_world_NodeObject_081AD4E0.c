// Original: __copy<dice::ref2::world::NodeObject*,dice::ref2::world::NodeObject*>
// Cleaned: world::NodeObject
// Address: 0x081AD4E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::NodeObject* std::__copy<dice::ref2::world::NodeObject*,
   dice::ref2::world::NodeObject*>(dice::ref2::world::NodeObject*, dice::ref2::world::NodeObject*,
   dice::ref2::world::NodeObject*, std::random_access_iterator_tag) */

NodeObject *
std::__copy<dice::ref2::world::NodeObject*,dice::ref2::world::NodeObject*>
          (undefined4 *param_1,int param_2,NodeObject *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (iVar2 = param_2 - (int)param_1 >> 3; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    *(undefined4 *)(param_3 + 4) = *puVar1;
    param_3 = param_3 + 8;
  }
  return param_3;
}

