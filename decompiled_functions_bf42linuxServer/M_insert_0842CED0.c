// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0842CED0


/* std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > >,
   dice::ref2::io::FlatArchive::LZOBlockEntry const&) */

void __thiscall
std::
vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
::_M_insert_aux(vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint in_stack_ffffffa4;
  uint local_40;
  int local_3c;
  undefined4 *local_30 [8];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar6 = (int)puVar1 - *(int *)this >> 2;
    local_3c = 1;
    if (iVar6 * -0x55555555 != 0) {
      local_3c = iVar6 * 0x55555556;
    }
    local_40 = 0;
    if (local_3c != 0) {
      in_stack_ffffffa4 = local_3c * 0xc;
      local_40 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    uVar7 = local_40;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>>
              (local_30,*(undefined4 *)this,param_2,local_40,in_stack_ffffffa4 & 0xffff0000);
    if (local_30[0] != (undefined4 *)0x0) {
      *local_30[0] = *param_3;
      local_30[0][1] = param_3[1];
      local_30[0][2] = param_3[2];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::LZOBlockEntry*,std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>>>
              (local_30,param_2,*(undefined4 *)(this + 4),local_30[0] + 3,uVar7 & 0xffff0000);
    for (iVar6 = *(int *)this; iVar6 != *(int *)(this + 4); iVar6 = iVar6 + 0xc) {
    }
    iVar6 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar6 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar6 * 4);
    }
    *(undefined4 **)(this + 4) = local_30[0];
    *(uint *)this = local_40;
    *(uint *)(this + 8) = local_40 + local_3c * 0xc;
  }
  else {
    iVar6 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
      iVar6 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar6 + 0xc;
    uVar2 = *param_3;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x18);
    iVar6 = ((int)puVar1 - (int)param_2 >> 2) * -0x55555555;
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0xc);
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      puVar5[-3] = puVar1[-3];
      puVar5[-2] = puVar1[-2];
      puVar5[-1] = puVar1[-1];
      puVar1 = puVar1 + -3;
      puVar5 = puVar5 + -3;
    }
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
  }
  return;
}

