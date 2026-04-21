// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0842CC30


/* std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,
   std::vector<dice::ref2::io::FlatArchive::File, std::allocator<dice::ref2::io::FlatArchive::File>
   > >, dice::ref2::io::FlatArchive::File const&) */

void __thiscall
std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>::
_M_insert_aux(vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint in_stack_ffffff94;
  uint local_50;
  int local_4c;
  undefined4 *local_40 [12];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar9 = (int)puVar1 - *(int *)this >> 3;
    local_4c = 1;
    if (iVar9 * -0x55555555 != 0) {
      local_4c = iVar9 * 0x55555556;
    }
    local_50 = 0;
    if (local_4c != 0) {
      in_stack_ffffff94 = local_4c * 0x18;
      local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    uVar10 = local_50;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>>
              (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
    if (local_40[0] != (undefined4 *)0x0) {
      *local_40[0] = *param_3;
      local_40[0][1] = param_3[1];
      local_40[0][2] = param_3[2];
      local_40[0][3] = param_3[3];
      local_40[0][4] = param_3[4];
      local_40[0][5] = param_3[5];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FlatArchive::File*,std::vector<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),local_40[0] + 6,uVar10 & 0xffff0000);
    for (iVar9 = *(int *)this; iVar9 != *(int *)(this + 4); iVar9 = iVar9 + 0x18) {
    }
    iVar9 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar9 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar9 * 8);
    }
    *(undefined4 **)(this + 4) = local_40[0];
    *(uint *)this = local_50;
    *(uint *)(this + 8) = local_50 + local_4c * 0x18;
  }
  else {
    iVar9 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      puVar1[1] = puVar1[-5];
      puVar1[2] = puVar1[-4];
      puVar1[3] = puVar1[-3];
      puVar1[4] = puVar1[-2];
      puVar1[5] = puVar1[-1];
      iVar9 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar9 + 0x18;
    uVar2 = *param_3;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x30);
    iVar9 = ((int)puVar1 - (int)param_2 >> 3) * -0x55555555;
    puVar8 = (undefined4 *)(*(int *)(this + 4) + -0x18);
    for (; 0 < iVar9; iVar9 = iVar9 + -1) {
      puVar8[-6] = puVar1[-6];
      puVar8[-5] = puVar1[-5];
      puVar8[-4] = puVar1[-4];
      puVar8[-3] = puVar1[-3];
      puVar8[-2] = puVar1[-2];
      puVar8[-1] = puVar1[-1];
      puVar1 = puVar1 + -6;
      puVar8 = puVar8 + -6;
    }
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
    param_2[4] = uVar6;
    param_2[5] = uVar7;
  }
  return;
}

