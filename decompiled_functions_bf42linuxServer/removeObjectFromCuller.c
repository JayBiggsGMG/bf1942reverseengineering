// Original: removeObjectFromCuller
// Cleaned: removeObjectFromCuller
// Address: 0x081A36C0


/* dice::ref2::world::ObjectManager::removeObjectFromCuller(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::ObjectManager::removeObjectFromCuller(IObject *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_stack_00000004;
  int *in_stack_00000008;
  undefined4 uVar4;
  
  iVar1 = in_stack_00000008[0x1c];
  if (iVar1 == 0) {
    return;
  }
  uVar2 = in_stack_00000008[1];
  if ((uVar2 & 0x200) == 0) {
    if ((uVar2 & 0x8000000) != 0) {
      iVar3 = **(int **)(in_stack_00000004 + 0x18);
      uVar4 = *(undefined4 *)(in_stack_00000004 + 0x18);
LAB_081a36ef:
      (**(code **)(iVar3 + 0x18))(uVar4,iVar1,uVar2,uVar2);
      (**(code **)(*in_stack_00000008 + 0x2c))();
      goto LAB_081a3702;
    }
    iVar3 = **(int **)(in_stack_00000004 + 0x14);
    uVar4 = *(undefined4 *)(in_stack_00000004 + 0x14);
  }
  else {
    if ((uVar2 & 0x8000000) != 0) {
      iVar3 = **(int **)(in_stack_00000004 + 8);
      uVar4 = *(undefined4 *)(in_stack_00000004 + 8);
      goto LAB_081a36ef;
    }
    iVar3 = **(int **)(in_stack_00000004 + 0x10);
    uVar4 = *(undefined4 *)(in_stack_00000004 + 0x10);
  }
  (**(code **)(iVar3 + 0x18))(uVar4,iVar1,uVar2,uVar2,param_1);
LAB_081a3702:
  in_stack_00000008[0x1c] = 0;
  return;
}

