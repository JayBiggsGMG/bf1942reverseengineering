// Original: push_back
// Cleaned: push::back
// Address: 0x083476B0


/* std::vector<int, std::allocator<int> >::push_back(int const&) */

void __regparm2 std::vector<int,std::allocator<int>>::push_back(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 4);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 8)) {
    _M_insert_aux();
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 4);
    }
    *(int *)(in_stack_00000004 + 4) = iVar2 + 4;
  }
  return;
}

