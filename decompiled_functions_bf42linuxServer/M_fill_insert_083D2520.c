// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083D2520


/* std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > >, unsigned int, dice::ref2::geom::CollisionVertex const&) */

void __thiscall
std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>::
_M_fill_insert(vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>
               *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint in_stack_ffffffa4;
  uint local_40;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  puVar7 = param_4;
  if (param_3 != 0) {
    iVar2 = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - iVar2 >> 4) < param_3) {
      puVar4 = &param_3;
      local_34 = iVar2 - *(int *)this >> 4;
      if (param_3 <= local_34) {
        puVar4 = &local_34;
      }
      iVar2 = local_34 + *puVar4;
      local_40 = 0;
      if (iVar2 != 0) {
        in_stack_ffffffa4 = iVar2 * 0x10;
        local_40 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
      }
      uVar6 = local_40;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>>
                (&local_30,*(undefined4 *)this,param_2,local_40,in_stack_ffffffa4 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,unsigned_int,dice::ref2::geom::CollisionVertex>
                (&local_30,local_30,param_3,puVar7,uVar6 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar3 = pvVar1; pvVar3 != *(void **)(this + 4); pvVar3 = (void *)((int)pvVar3 + 0x10)) {
      }
      iVar5 = *(int *)(this + 8) - (int)pvVar1 >> 4;
      if (iVar5 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar5 << 4);
      }
      *(undefined4 *)(this + 4) = local_30;
      *(uint *)this = local_40;
      *(uint *)(this + 8) = local_40 + iVar2 * 0x10;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      local_20 = *(undefined2 *)(param_4 + 3);
      iVar5 = *(int *)(this + 4);
      uVar6 = iVar5 - param_2 >> 4;
      if (param_3 < uVar6) {
        __uninitialized_copy_aux<dice::ref2::geom::CollisionVertex*,dice::ref2::geom::CollisionVertex*>
                  (iVar2 + param_3 * -0x10,iVar2,iVar2,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
        __copy_backward<dice::ref2::geom::CollisionVertex*,dice::ref2::geom::CollisionVertex*>
                  (param_2,iVar5 + param_3 * -0x10,iVar5,0);
        iVar5 = param_3 * 0x10 + param_2;
      }
      else {
        __uninitialized_fill_n_aux<dice::ref2::geom::CollisionVertex*,unsigned_int,dice::ref2::geom::CollisionVertex>
                  (iVar2,param_3 - uVar6,&local_2c,0);
        iVar2 = (param_3 - uVar6) * 0x10 + *(int *)(this + 4);
        *(int *)(this + 4) = iVar2;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,dice::ref2::geom::CollisionVertex*>
                  (param_2,iVar5,iVar2,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 0x10;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,dice::ref2::geom::CollisionVertex>
                (param_2,iVar5,&local_2c);
    }
  }
  return;
}

