// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08143750


/* std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >, std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask> const&) */

void __thiscall
std::
vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
::_M_insert_aux(vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint in_stack_ffffff84;
  uint local_6c;
  int local_68;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar2 = (int)puVar1 - *(int *)this >> 3;
    local_68 = 1;
    if (iVar2 * 0x49249249 != 0) {
      local_68 = iVar2 * 0x6db6db6e;
    }
    local_6c = 0;
    if (local_68 != 0) {
      in_stack_ffffff84 = local_68 * 0x38;
      local_6c = __default_alloc_template<true,0>::allocate(in_stack_ffffff84);
    }
    uVar3 = local_6c;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>>
              (&local_60,*(undefined4 *)this,param_2,local_6c,in_stack_ffffff84 & 0xffff0000);
    if (local_60 != (undefined4 *)0x0) {
      *local_60 = *param_3;
      local_60[0xd] = param_3[0xd];
      local_60[1] = param_3[1];
      local_60[2] = param_3[2];
      local_60[3] = param_3[3];
      local_60[4] = param_3[4];
      local_60[5] = param_3[5];
      local_60[6] = param_3[6];
      local_60[7] = param_3[7];
      local_60[8] = param_3[8];
      local_60[9] = param_3[9];
      local_60[10] = param_3[10];
      local_60[0xb] = param_3[0xb];
      local_60[0xc] = param_3[0xc];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>>
              (&local_60,param_2,*(undefined4 *)(this + 4),local_60 + 0xe,uVar3 & 0xffff0000);
    for (iVar2 = *(int *)this; iVar2 != *(int *)(this + 4); iVar2 = iVar2 + 0x38) {
    }
    iVar2 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar2 * 0x49249249 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar2 * 8);
    }
    *(undefined4 **)(this + 4) = local_60;
    *(uint *)this = local_6c;
    *(uint *)(this + 8) = local_6c + local_68 * 0x38;
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0xe];
      puVar1[0xd] = puVar1[-1];
      puVar1[1] = puVar1[-0xd];
      puVar1[2] = puVar1[-0xc];
      puVar1[3] = puVar1[-0xb];
      puVar1[4] = puVar1[-10];
      puVar1[5] = puVar1[-9];
      puVar1[6] = puVar1[-8];
      puVar1[7] = puVar1[-7];
      puVar1[8] = puVar1[-6];
      puVar1[9] = puVar1[-5];
      puVar1[10] = puVar1[-4];
      puVar1[0xb] = puVar1[-3];
      puVar1[0xc] = puVar1[-2];
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x38;
    local_5c = *param_3;
    local_28 = param_3[0xd];
    local_58 = param_3[1];
    local_54 = param_3[2];
    local_50 = param_3[3];
    local_4c = param_3[4];
    local_48 = param_3[5];
    local_44 = param_3[6];
    local_40 = param_3[7];
    local_3c = param_3[8];
    local_38 = param_3[9];
    local_34 = param_3[10];
    local_30 = param_3[0xb];
    local_2c = param_3[0xc];
    __copy_backward<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
              (param_2,*(int *)(this + 4) + -0x70,*(int *)(this + 4) + -0x38,0);
    *param_2 = local_5c;
    param_2[0xd] = local_28;
    param_2[1] = local_58;
    param_2[2] = local_54;
    param_2[3] = local_50;
    param_2[4] = local_4c;
    param_2[5] = local_48;
    param_2[6] = local_44;
    param_2[7] = local_40;
    param_2[8] = local_3c;
    param_2[9] = local_38;
    param_2[10] = local_34;
    param_2[0xb] = local_30;
    param_2[0xc] = local_2c;
  }
  return;
}

