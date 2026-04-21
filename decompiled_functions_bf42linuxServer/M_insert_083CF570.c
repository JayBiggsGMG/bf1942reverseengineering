// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x083CF570


/* std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > >, dice::ref2::geom::CollisionVertex const&) */

void __thiscall
std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::
_M_insert_aux(vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint in_stack_ffffffa4;
  uint local_40;
  int local_3c;
  undefined4 *local_30 [8];
  
  puVar2 = *(undefined4 **)(this + 4);
  if (puVar2 == *(undefined4 **)(this + 8)) {
    iVar7 = (int)puVar2 - *(int *)this >> 4;
    local_3c = 1;
    if (iVar7 != 0) {
      local_3c = iVar7 * 2;
    }
    local_40 = 0;
    if (local_3c != 0) {
      in_stack_ffffffa4 = local_3c << 4;
      local_40 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    uVar8 = local_40;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>>
              (local_30,*(undefined4 *)this,param_2,local_40,in_stack_ffffffa4 & 0xffff0000);
    if (local_30[0] != (undefined4 *)0x0) {
      *local_30[0] = *param_3;
      local_30[0][1] = param_3[1];
      local_30[0][2] = param_3[2];
      *(undefined2 *)(local_30[0] + 3) = *(undefined2 *)(param_3 + 3);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>>
              (local_30,param_2,*(undefined4 *)(this + 4),local_30[0] + 4,uVar8 & 0xffff0000);
    for (iVar7 = *(int *)this; iVar7 != *(int *)(this + 4); iVar7 = iVar7 + 0x10) {
    }
    iVar7 = *(int *)(this + 8) - (int)*(void **)this >> 4;
    if (iVar7 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar7 << 4);
    }
    *(undefined4 **)(this + 4) = local_30[0];
    *(uint *)this = local_40;
    *(uint *)(this + 8) = local_40 + local_3c * 0x10;
  }
  else {
    iVar7 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-4];
      puVar2[1] = puVar2[-3];
      puVar2[2] = puVar2[-2];
      *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(puVar2 + -1);
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 0x10;
    uVar3 = *param_3;
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar1 = *(undefined2 *)(param_3 + 3);
    puVar2 = (undefined4 *)(*(int *)(this + 4) + -0x20);
    iVar7 = (int)puVar2 - (int)param_2 >> 4;
    puVar6 = (undefined4 *)(*(int *)(this + 4) + -0x10);
    for (; 0 < iVar7; iVar7 = iVar7 + -1) {
      puVar6[-4] = puVar2[-4];
      puVar6[-3] = puVar2[-3];
      puVar6[-2] = puVar2[-2];
      *(undefined2 *)(puVar6 + -1) = *(undefined2 *)(puVar2 + -1);
      puVar2 = puVar2 + -4;
      puVar6 = puVar6 + -4;
    }
    *param_2 = uVar3;
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    *(undefined2 *)(param_2 + 3) = uVar1;
  }
  return;
}

