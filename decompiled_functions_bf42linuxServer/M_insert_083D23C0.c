// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x083D23C0


/* std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   dice::ref2::geom::CollisionFace const&) */

void __thiscall
std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>::
_M_insert_aux(vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint in_stack_ffffffa4;
  uint local_40;
  int local_3c;
  undefined4 *local_30 [8];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar5 = (int)puVar1 - *(int *)this >> 3;
    local_3c = 1;
    if (iVar5 != 0) {
      local_3c = iVar5 * 2;
    }
    local_40 = 0;
    if (local_3c != 0) {
      in_stack_ffffffa4 = local_3c << 3;
      local_40 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    uVar6 = local_40;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>>
              (local_30,*(undefined4 *)this,param_2,local_40,in_stack_ffffffa4 & 0xffff0000);
    if (local_30[0] != (undefined4 *)0x0) {
      *local_30[0] = *param_3;
      local_30[0][1] = param_3[1];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>>
              (local_30,param_2,*(undefined4 *)(this + 4),local_30[0] + 2,uVar6 & 0xffff0000);
    for (iVar5 = *(int *)this; iVar5 != *(int *)(this + 4); iVar5 = iVar5 + 8) {
    }
    iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar5 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 << 3);
    }
    *(undefined4 **)(this + 4) = local_30[0];
    *(uint *)this = local_40;
    *(uint *)(this + 8) = local_40 + local_3c * 8;
  }
  else {
    iVar5 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 8;
    uVar2 = *param_3;
    uVar3 = param_3[1];
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x10);
    iVar5 = (int)puVar1 - (int)param_2 >> 3;
    puVar4 = (undefined4 *)(*(int *)(this + 4) + -8);
    for (; 0 < iVar5; iVar5 = iVar5 + -1) {
      puVar4[-2] = puVar1[-2];
      puVar4[-1] = puVar1[-1];
      puVar1 = puVar1 + -2;
      puVar4 = puVar4 + -2;
    }
    *param_2 = uVar2;
    param_2[1] = uVar3;
  }
  return;
}

