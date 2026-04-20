// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083CF200


/* std::vector<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >,
   std::allocator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >, unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&) */

void __thiscall
std::
vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
::_M_fill_insert(vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Vec3 *pVVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint in_stack_ffffff94;
  undefined4 in_stack_ffffffa0;
  ushort uVar10;
  int iVar9;
  uint local_4c;
  uint local_44;
  undefined4 local_40 [5];
  Vec3 *local_2c;
  Vec3 *local_28;
  Vec3 *local_24;
  
  piVar7 = param_4;
  uVar10 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_44 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_44) {
        puVar5 = &local_44;
      }
      iVar2 = local_44 + *puVar5;
      local_4c = 0;
      if (iVar2 != 0) {
        in_stack_ffffff94 = iVar2 * 0xc;
        local_4c = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar8 = local_4c;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>>
                (local_40,*(undefined4 *)this,param_2,local_4c,in_stack_ffffff94 & 0xffff0000);
      uVar8 = uVar8 & 0xffff0000;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,unsigned_int,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
                (local_40,local_40[0],param_3,piVar7,uVar8);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)piVar7 & 0xffff0000);
      puVar6 = *(undefined4 **)this;
      puVar1 = *(undefined4 **)(this + 4);
      if (puVar6 != puVar1) {
        do {
          uVar8 = uVar8 & 0xffff0000;
          __destroy_aux<dice::ref2::Vec3*>(*puVar6,puVar6[1],uVar8);
          piVar7 = puVar6 + 2;
          pVVar3 = (Vec3 *)*puVar6;
          puVar6 = puVar6 + 3;
          __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                    (pVVar3,(*piVar7 - (int)pVVar3 >> 2) * -0x55555555);
        } while (puVar6 != puVar1);
        puVar6 = *(undefined4 **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)puVar6 >> 2;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(puVar6,iVar4 * 4);
      }
      *(uint *)this = local_4c;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_4c + iVar2 * 0xc;
    }
    else {
      iVar2 = param_4[1] - *param_4 >> 2;
      local_2c = (Vec3 *)0x0;
      local_28 = (Vec3 *)0x0;
      local_24 = (Vec3 *)0x0;
      local_2c = (Vec3 *)__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::
                         allocate(iVar2 * -0x55555555);
      iVar9 = (uint)uVar10 << 0x10;
      local_24 = local_2c + iVar2 * 4;
      local_28 = local_2c;
      local_28 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                           (*piVar7,piVar7[1],local_2c,iVar9);
      iVar2 = *(int *)(this + 4);
      iVar4 = iVar2 - param_2 >> 2;
      uVar10 = (ushort)((uint)iVar9 >> 0x10);
      if (param_3 < (uint)(iVar4 * -0x55555555)) {
        uVar8 = (uint)uVar10 << 0x10;
        __uninitialized_copy_aux<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
                  (iVar2 + param_3 * -0xc,iVar2,iVar2,uVar8);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        __copy_backward<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
                  (param_2,iVar2 + param_3 * -0xc,iVar2,uVar8 & 0xffff0000);
        iVar2 = param_2 + param_3 * 0xc;
      }
      else {
        uVar8 = (uint)uVar10 << 0x10;
        __uninitialized_fill_n_aux<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,unsigned_int,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
                  (iVar2,param_3 + iVar4 * 0x55555555,&local_2c,uVar8);
        iVar9 = *(int *)(this + 4) + (param_3 + iVar4 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar9;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
                  (param_2,iVar2,iVar9,uVar8 & 0xffff0000);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
                (param_2,iVar2,&local_2c);
      for (pVVar3 = local_2c; pVVar3 != local_28; pVVar3 = pVVar3 + 0xc) {
      }
      __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,((int)local_24 - (int)local_2c >> 2) * -0x55555555);
    }
  }
  return;
}

