// Original: addPcoPosId
// Cleaned: addPcoPosId
// Address: 0x08322EC0


/* dice::ref2::world::PlayerControlObjectTemplate::addPcoPosId(int) */

void __regparm1 dice::ref2::world::PlayerControlObjectTemplate::addPcoPosId(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x1f8);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x1fc)) {
    std::vector<int,std::allocator<int>>::_M_insert_aux
              ((vector<int,std::allocator<int>> *)(in_stack_00000004 + 500),
               *(undefined4 *)(in_stack_00000004 + 0x1f8),&stack0x00000008,param_1,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x1f8);
    }
    *(int *)(in_stack_00000004 + 0x1f8) = iVar2 + 4;
  }
  return;
}

