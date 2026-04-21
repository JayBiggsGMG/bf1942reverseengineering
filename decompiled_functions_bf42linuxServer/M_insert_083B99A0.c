// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x083B99A0


/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   dice::ref2::geom::SkidVertex const&) */

void __thiscall
std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
_M_insert_aux(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint in_stack_ffffff74;
  int local_70;
  undefined4 *local_60;
  undefined4 local_5c [19];
  
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 == *(undefined4 **)(this + 8)) {
    iVar1 = (int)puVar4 - *(int *)this >> 2;
    local_70 = 1;
    if (iVar1 * 0x11111111 != 0) {
      local_70 = iVar1 * -0x22222222;
    }
    uVar2 = 0;
    if (local_70 != 0) {
      in_stack_ffffff74 = local_70 * 0x3c;
      uVar2 = __default_alloc_template<true,0>::allocate(in_stack_ffffff74);
    }
    uVar5 = uVar2;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
              (&local_60,*(undefined4 *)this,param_2,uVar2,in_stack_ffffff74 & 0xffff0000);
    if (local_60 != (undefined4 *)0x0) {
      puVar4 = local_60;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
              (&local_60,param_2,*(undefined4 *)(this + 4),local_60 + 0xf,uVar5 & 0xffff0000);
    for (iVar1 = *(int *)this; iVar1 != *(int *)(this + 4); iVar1 = iVar1 + 0x3c) {
    }
    iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar1 * 0x11111111 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 * 4);
    }
    *(uint *)this = uVar2;
    *(undefined4 **)(this + 4) = local_60;
    *(uint *)(this + 8) = uVar2 + local_70 * 0x3c;
  }
  else {
    iVar1 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar3 = puVar4 + -0xf;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar1 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar1 + 0x3c;
    puVar4 = local_5c;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *param_3;
      param_3 = param_3 + 1;
      puVar4 = puVar4 + 1;
    }
    __copy_backward<dice::ref2::geom::SkidVertex*,dice::ref2::geom::SkidVertex*>
              (param_2,*(int *)(this + 4) + -0x78,*(int *)(this + 4) + -0x3c,0);
    puVar4 = local_5c;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar4;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

