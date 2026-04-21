// Original: getCreateCell
// Cleaned: getCreateCell
// Address: 0x0817BFD0


/* dice::ref2::world::MaterialManager::getCreateCell() */

undefined4 __regparm1 dice::ref2::world::MaterialManager::getCreateCell(void)

{
  undefined4 uVar1;
  int *in_stack_00000004;
  
  if ((in_stack_00000004[7] == -1) || (in_stack_00000004[6] == -1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*in_stack_00000004 + 0x3c))();
  }
  return uVar1;
}

