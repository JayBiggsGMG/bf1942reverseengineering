// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08218790


/* std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >, unsigned int,
   dice::ref2::world::LensFlareVertex const&) */

void __thiscall
std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::
_M_fill_insert(vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
               *this,uint param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint in_stack_ffffff84;
  undefined4 in_stack_ffffff90;
  ushort uVar8;
  uint local_68;
  uint local_58;
  undefined4 *local_54;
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
  
  puVar6 = param_4;
  if (param_3 != 0) {
    iVar4 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar4 >> 3) * -0x33333333) < param_3) {
      puVar5 = &param_3;
      local_58 = (iVar4 - *(int *)this >> 3) * -0x33333333;
      if (param_3 <= local_58) {
        puVar5 = &local_58;
      }
      iVar4 = local_58 + *puVar5;
      local_68 = 0;
      if (iVar4 != 0) {
        in_stack_ffffff84 = iVar4 * 0x28;
        local_68 = __default_alloc_template<true,0>::allocate(in_stack_ffffff84);
      }
      uVar7 = local_68;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>>
                (&local_50,*(undefined4 *)this,param_2,local_68,in_stack_ffffff84 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,unsigned_int,dice::ref2::world::LensFlareVertex>
                (&local_50,local_50,param_3,puVar6,uVar7 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>>
                (&local_50,param_2,*(undefined4 *)(this + 4),local_50,(uint)puVar6 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x28)) {
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 3;
      if (iVar3 * -0x33333333 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 8);
      }
      *(uint *)this = local_68;
      *(undefined4 *)(this + 4) = local_50;
      *(uint *)(this + 8) = local_68 + iVar4 * 0x28;
    }
    else {
      local_4c = *param_4;
      local_48 = param_4[1];
      local_44 = param_4[2];
      local_40 = param_4[3];
      local_3c = param_4[4];
      local_38 = param_4[5];
      local_34 = param_4[6];
      local_30 = param_4[7];
      local_2c = param_4[8];
      local_28 = param_4[9];
      puVar6 = *(undefined4 **)(this + 4);
      iVar3 = (int)((int)puVar6 - param_2) >> 3;
      uVar8 = (ushort)((uint)in_stack_ffffff90 >> 0x10);
      if (param_3 < (uint)(iVar3 * -0x33333333)) {
        __uninitialized_copy_aux<dice::ref2::world::LensFlareVertex*,dice::ref2::world::LensFlareVertex*>
                  (iVar4 + param_3 * -0x28,iVar4,iVar4,(uint)uVar8 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x28;
        iVar4 = ((int)((int)(puVar6 + param_3 * -10) - param_2) >> 3) * -0x33333333;
        local_54 = puVar6;
        puVar6 = puVar6 + param_3 * -10;
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
          local_54[-10] = puVar6[-10];
          local_54[-9] = puVar6[-9];
          local_54[-8] = puVar6[-8];
          local_54[-7] = puVar6[-7];
          local_54[-6] = puVar6[-6];
          local_54[-5] = puVar6[-5];
          local_54[-4] = puVar6[-4];
          local_54[-3] = puVar6[-3];
          local_54[-2] = puVar6[-2];
          local_54[-1] = puVar6[-1];
          local_54 = local_54 + -10;
          puVar6 = puVar6 + -10;
        }
        puVar6 = (undefined4 *)(param_2 + param_3 * 0x28);
        uVar7 = param_2;
      }
      else {
        uVar7 = (uint)uVar8 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::world::LensFlareVertex*,unsigned_int,dice::ref2::world::LensFlareVertex>
                  (iVar4,param_3 + iVar3 * 0x33333333,&local_4c,uVar7);
        iVar4 = *(int *)(this + 4) + (param_3 + iVar3 * 0x33333333) * 0x28;
        *(int *)(this + 4) = iVar4;
        uVar7 = uVar7 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,dice::ref2::world::LensFlareVertex*>
                  (param_2,puVar6,iVar4,uVar7);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,dice::ref2::world::LensFlareVertex>
                (param_2,puVar6,&local_4c,uVar7);
    }
  }
  return;
}

