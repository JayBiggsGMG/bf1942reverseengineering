// Original: disableObject
// Cleaned: disableObject
// Address: 0x0814EA00


/* dice::bf::disableObject(dice::ref2::world::IPlayerObject*, bool) */

void __regparm3 dice::bf::disableObject(IPlayerObject *param_1,bool param_2)

{
  int iVar1;
  int *in_stack_00000004;
  
  if ((in_stack_00000004[0x14] != 0) &&
     (iVar1 = (**(code **)(*in_stack_00000004 + 8))(), iVar1 == 0)) {
    return;
  }
  (**(code **)(*in_stack_00000004 + 0x2c))();
  return;
}

