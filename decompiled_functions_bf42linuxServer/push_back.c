// Original: push_back
// Cleaned: push::back
// Address: 0x08317BB0


/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >::push_back(dice::ref2::Vec3
   const&) */

void __regparm1
std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back(Vec3 *param_1)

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
      puVar1[1] = in_stack_00000008[1];
      puVar1[2] = in_stack_00000008[2];
      iVar2 = *(int *)(in_stack_00000004 + 4);
    }
    *(int *)(in_stack_00000004 + 4) = iVar2 + 0xc;
  }
  return;
}

