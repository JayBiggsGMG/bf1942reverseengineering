// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0834CA10


/* std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >, unsigned
   int, dice::anim::Skin::VerBlend const&) */

void __thiscall
std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::_M_fill_insert
          (vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>> *this,
          int param_2,uint param_3,undefined4 *param_4)

{
  vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>> *this_00;
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  BoneInfluense *pBVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 in_stack_ffffff84;
  ushort uVar12;
  uint uVar11;
  _Lock *this_01;
  uint in_stack_ffffff90;
  uint local_58;
  undefined4 *local_54;
  undefined4 local_50;
  _Lock local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  BoneInfluense *local_30;
  BoneInfluense *local_2c;
  BoneInfluense *local_28;
  
  puVar9 = param_4;
  uVar12 = (ushort)((uint)in_stack_ffffff84 >> 0x10);
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x55555555) < param_3) {
      puVar7 = &param_3;
      local_58 = (*(int *)(this + 4) - *(int *)this >> 3) * -0x55555555;
      if (param_3 <= local_58) {
        puVar7 = &local_58;
      }
      puVar5 = (undefined4 *)0x0;
      iVar2 = local_58 + *puVar7;
      if (iVar2 != 0) {
        uVar11 = iVar2 * 0x18;
        if (__default_alloc_template<true,0>::_S_force_new == 0) {
          pcVar3 = getenv("GLIBCPP_FORCE_NEW");
          if (pcVar3 == (char *)0x0) {
            iVar6 = -1;
          }
          else {
            iVar6 = 1;
          }
          LOCK();
          __default_alloc_template<true,0>::_S_force_new =
               __default_alloc_template<true,0>::_S_force_new + iVar6;
          UNLOCK();
        }
        if ((uVar11 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar6 = (uVar11 + 7 >> 3) * 4;
          __default_alloc_template<true,0>::_Lock::_Lock(local_4c);
          puVar5 = *(undefined4 **)(ios::vtable + iVar6 + 0xc);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar11);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar6 + 0xc) = *puVar5;
          }
          if (puVar5 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          this_01 = local_4c;
          __default_alloc_template<true,0>::_Lock::~_Lock(this_01);
          uVar12 = (ushort)((uint)this_01 >> 0x10);
        }
        else {
          puVar5 = operator_new(uVar11);
          uVar12 = (ushort)(uVar11 >> 0x10);
        }
      }
      puVar10 = puVar5;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>>
                (&local_50,*(undefined4 *)this,param_2,puVar5,(uint)uVar12 << 0x10);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,unsigned_int,dice::anim::Skin::VerBlend>
                (&local_50,local_50,param_3,puVar9,(uint)puVar10 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>>
                (&local_50,param_2,*(undefined4 *)(this + 4),local_50,(uint)puVar9 & 0xffff0000);
      pvVar8 = *(void **)this;
      pvVar1 = *(void **)(this + 4);
      if (pvVar8 != pvVar1) {
        do {
          this_00 = (vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                     *)((int)pvVar8 + 0xc);
          pvVar8 = (void *)((int)pvVar8 + 0x18);
          vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
          ~vector(this_00);
        } while (pvVar8 != pvVar1);
        pvVar8 = *(void **)this;
      }
      iVar6 = *(int *)(this + 8) - (int)pvVar8 >> 3;
      if (iVar6 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar8,iVar6 * 8);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 *)(this + 4) = local_50;
      *(undefined4 **)(this + 8) = puVar5 + iVar2 * 6;
    }
    else {
      local_3c = *param_4;
      local_38 = param_4[1];
      local_34 = param_4[2];
      iVar2 = (int)(param_4[4] - param_4[3]) >> 1;
      local_30 = (BoneInfluense *)0x0;
      local_2c = (BoneInfluense *)0x0;
      local_28 = (BoneInfluense *)0x0;
      local_30 = (BoneInfluense *)
                 __simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>
                 ::allocate(iVar2 * 0x38e38e39);
      in_stack_ffffff90 = in_stack_ffffff90 & 0xffff0000;
      local_28 = local_30 + iVar2 * 2;
      local_2c = local_30;
      local_2c = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
                           (puVar9[3],puVar9[4],local_30,in_stack_ffffff90);
      puVar9 = *(undefined4 **)(this + 4);
      iVar2 = (int)puVar9 - param_2 >> 3;
      uVar12 = (ushort)(in_stack_ffffff90 >> 0x10);
      if (param_3 < (uint)(iVar2 * -0x55555555)) {
        __uninitialized_copy_aux<dice::anim::Skin::VerBlend*,dice::anim::Skin::VerBlend*>
                  (puVar9 + param_3 * -6,puVar9,puVar9,(uint)uVar12 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x18;
        iVar2 = ((int)(puVar9 + param_3 * -6) - param_2 >> 3) * -0x55555555;
        local_54 = puVar9;
        puVar9 = puVar9 + param_3 * -6;
        for (; 0 < iVar2; iVar2 = iVar2 + -1) {
          local_54[-6] = puVar9[-6];
          local_54[-5] = puVar9[-5];
          local_54[-4] = puVar9[-4];
          vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
          operator=((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                     *)(local_54 + -3),(vector *)(puVar9 + -3));
          local_54 = local_54 + -6;
          puVar9 = puVar9 + -6;
        }
        puVar9 = (undefined4 *)(param_2 + param_3 * 0x18);
        uVar11 = param_3;
      }
      else {
        uVar11 = (uint)uVar12 << 0x10;
        __uninitialized_fill_n_aux<dice::anim::Skin::VerBlend*,unsigned_int,dice::anim::Skin::VerBlend>
                  (puVar9,param_3 + iVar2 * 0x55555555,&local_3c,uVar11);
        iVar6 = *(int *)(this + 4) + (param_3 + iVar2 * 0x55555555) * 0x18;
        *(int *)(this + 4) = iVar6;
        uVar11 = uVar11 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,dice::anim::Skin::VerBlend*>
                  (param_2,puVar9,iVar6,uVar11);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,dice::anim::Skin::VerBlend>
                (param_2,puVar9,&local_3c,uVar11);
      for (pBVar4 = local_30; pBVar4 != local_2c; pBVar4 = pBVar4 + 0x12) {
      }
      __simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>::
      deallocate(local_30,((int)local_28 - (int)local_30 >> 1) * 0x38e38e39);
    }
  }
  return;
}

