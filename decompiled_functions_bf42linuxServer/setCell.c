// Original: setCell
// Cleaned: setCell
// Address: 0x0817C320


/* dice::ref2::world::MaterialManager::setCell(unsigned int, float) */

void __regparm1 dice::ref2::world::MaterialManager::setCell(uint param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 in_stack_0000000c;
  
  if (*(int *)((int)param_2 + 0x1c) != -1) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)param_2 + 0x3c))(param_2,*(undefined4 *)((int)param_2 + 0x1c));
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_0000000c;
    }
  }
  return;
}

