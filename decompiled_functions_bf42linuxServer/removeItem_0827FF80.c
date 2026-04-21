// Original: removeItem
// Cleaned: removeItem
// Address: 0x0827FF80


/* dice::ref2::world::BFSoldier::removeItem(dice::ref2::world::IPlayerObject*) */

undefined4 __regparm1 dice::ref2::world::BFSoldier::removeItem(IPlayerObject *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  iVar4 = 1;
  iVar1 = in_stack_00000004[0x13];
  if (1 < *(int *)(iVar1 + 0x2d4)) {
    do {
      iVar2 = (**(code **)(*in_stack_00000004 + 0xec))();
      if (iVar2 == in_stack_00000008) {
        uVar3 = (**(code **)(*in_stack_00000004 + 0xf0))();
        return uVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar1 + 0x2d4));
  }
  return 0;
}

