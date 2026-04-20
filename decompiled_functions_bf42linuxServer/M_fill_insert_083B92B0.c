// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083B92B0


/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   unsigned int, dice::ref2::geom::SkidVertex const&) */

void __thiscall
std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
_M_fill_insert(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
               *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint in_stack_ffffff74;
  undefined4 in_stack_ffffff80;
  ushort uVar12;
  uint local_78;
  uint local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c [19];
  
  puVar8 = param_4;
  if (param_3 != 0) {
    iVar2 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar2 >> 2) * -0x11111111) < param_3) {
      puVar6 = &param_3;
      local_68 = (iVar2 - *(int *)this >> 2) * -0x11111111;
      if (param_3 <= local_68) {
        puVar6 = &local_68;
      }
      iVar2 = local_68 + *puVar6;
      local_78 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff74 = iVar2 * 0x3c;
        local_78 = __default_alloc_template<true,0>::allocate(in_stack_ffffff74);
      }
      uVar11 = local_78;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
                (&local_60,*(undefined4 *)this,param_2,local_78,in_stack_ffffff74 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,unsigned_int,dice::ref2::geom::SkidVertex>
                (&local_60,local_60,param_3,puVar8,uVar11 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
                (&local_60,param_2,*(undefined4 *)(this + 4),local_60,(uint)puVar8 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar3 = pvVar1; pvVar3 != *(void **)(this + 4); pvVar3 = (void *)((int)pvVar3 + 0x3c)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 2;
      if (iVar4 * 0x11111111 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 4);
      }
      *(uint *)this = local_78;
      *(undefined4 *)(this + 4) = local_60;
      *(uint *)(this + 8) = local_78 + iVar2 * 0x3c;
    }
    else {
      puVar9 = local_5c;
      for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar8 = *(undefined4 **)(this + 4);
      iVar5 = (int)puVar8 - param_2 >> 2;
      iVar4 = iVar5 * 0x11111111;
      uVar12 = (ushort)((uint)in_stack_ffffff80 >> 0x10);
      if ((uint)(iVar5 * -0x11111111) < param_3 || -param_3 == iVar4) {
        uVar11 = (uint)uVar12 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::SkidVertex*,unsigned_int,dice::ref2::geom::SkidVertex>
                  (iVar2,param_3 + iVar4,local_5c,uVar11);
        iVar2 = *(int *)(this + 4) + (param_3 + iVar4) * 0x3c;
        *(int *)(this + 4) = iVar2;
        puVar9 = (undefined4 *)(uVar11 & 0xffff0000);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
                  (param_2,puVar8,iVar2,puVar9);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 4;
      }
      else {
        __uninitialized_copy_aux<dice::ref2::geom::SkidVertex*,dice::ref2::geom::SkidVertex*>
                  (iVar2 + param_3 * -0x3c,iVar2,iVar2,(uint)uVar12 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x3c;
        puVar7 = puVar8 + param_3 * -0xf;
        iVar2 = ((int)puVar7 - param_2 >> 2) * -0x11111111;
        puVar9 = puVar8;
        while (0 < iVar2) {
          puVar7 = puVar7 + -0xf;
          puVar9 = puVar9 + -0xf;
          iVar2 = iVar2 + -1;
          puVar8 = puVar7;
          puVar10 = puVar9;
          for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        puVar8 = (undefined4 *)(param_2 + param_3 * 0x3c);
        local_64 = puVar9;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex>
                (param_2,puVar8,local_5c,puVar9);
    }
  }
  return;
}

