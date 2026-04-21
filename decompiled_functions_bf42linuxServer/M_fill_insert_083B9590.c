// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083B9590


/* std::vector<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >,
   std::allocator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*,
   std::vector<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >,
   std::allocator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > > > >, unsigned int,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > const&)
    */

void __thiscall
std::
vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
::_M_fill_insert(vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  SkidVertex *pSVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  vector *pvVar7;
  int *piVar8;
  uint uVar9;
  uint in_stack_ffffff94;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *pvVar10;
  undefined4 in_stack_ffffffa0;
  ushort uVar11;
  uint local_50;
  uint local_48;
  vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *local_44;
  undefined4 local_40 [5];
  SkidVertex *local_2c;
  SkidVertex *local_28;
  SkidVertex *local_24;
  
  piVar8 = param_4;
  uVar11 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_48 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_48) {
        puVar5 = &local_48;
      }
      iVar2 = local_48 + *puVar5;
      local_50 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff94 = iVar2 * 0xc;
        local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar9 = local_50;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>>
                (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
      uVar9 = uVar9 & 0xffff0000;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,unsigned_int,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
                (local_40,local_40[0],param_3,piVar8,uVar9);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)piVar8 & 0xffff0000);
      puVar6 = *(undefined4 **)this;
      puVar1 = *(undefined4 **)(this + 4);
      if (puVar6 != puVar1) {
        do {
          uVar9 = uVar9 & 0xffff0000;
          __destroy_aux<dice::ref2::geom::SkidVertex*>(*puVar6,puVar6[1],uVar9);
          pSVar3 = (SkidVertex *)*puVar6;
          piVar8 = puVar6 + 2;
          puVar6 = puVar6 + 3;
          __simple_alloc<dice::ref2::geom::SkidVertex,std::__default_alloc_template<true,0>>::
          deallocate(pSVar3,(*piVar8 - (int)pSVar3 >> 2) * -0x11111111);
        } while (puVar6 != puVar1);
        puVar6 = *(undefined4 **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)puVar6 >> 2;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(puVar6,iVar4 * 4);
      }
      *(uint *)this = local_50;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_50 + iVar2 * 0xc;
    }
    else {
      iVar2 = param_4[1] - *param_4 >> 2;
      local_2c = (SkidVertex *)0x0;
      local_28 = (SkidVertex *)0x0;
      local_24 = (SkidVertex *)0x0;
      local_2c = (SkidVertex *)
                 __simple_alloc<dice::ref2::geom::SkidVertex,std::__default_alloc_template<true,0>>
                 ::allocate(iVar2 * -0x11111111);
      iVar4 = (uint)uVar11 << 0x10;
      local_24 = local_2c + iVar2 * 4;
      local_28 = local_2c;
      local_28 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex_const*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
                           (*piVar8,piVar8[1],local_2c,iVar4);
      pvVar10 = *(vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                  **)(this + 4);
      iVar2 = (int)pvVar10 - param_2 >> 2;
      uVar11 = (ushort)((uint)iVar4 >> 0x10);
      if (param_3 < (uint)(iVar2 * -0x55555555)) {
        __uninitialized_copy_aux<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*>
                  (pvVar10 + param_3 * -0xc,pvVar10,pvVar10,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        pvVar7 = (vector *)(pvVar10 + param_3 * -0xc);
        local_44 = pvVar10;
        for (iVar2 = ((int)pvVar7 - param_2 >> 2) * -0x55555555; 0 < iVar2; iVar2 = iVar2 + -1) {
          pvVar7 = pvVar7 + -0xc;
          vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::
          operator=(local_44 + -0xc,pvVar7);
          local_44 = local_44 + -0xc;
        }
        pvVar10 = (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                   *)(param_2 + param_3 * 0xc);
        uVar9 = param_3;
      }
      else {
        uVar9 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,unsigned_int,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
                  (pvVar10,param_3 + iVar2 * 0x55555555,&local_2c,uVar9);
        iVar4 = *(int *)(this + 4) + (param_3 + iVar2 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar4;
        uVar9 = uVar9 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*>
                  (param_2,pvVar10,iVar4,uVar9);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
                (param_2,pvVar10,&local_2c,uVar9);
      for (pSVar3 = local_2c; pSVar3 != local_28; pSVar3 = pSVar3 + 0x3c) {
      }
      __simple_alloc<dice::ref2::geom::SkidVertex,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,((int)local_24 - (int)local_2c >> 2) * -0x11111111);
    }
  }
  return;
}

