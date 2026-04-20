// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083498F0


/* std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   unsigned int, dice::anim::Skeleton::IkHandle const&) */

void __thiscall
std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
_M_fill_insert(vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
               *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  _Lock *p_Var10;
  undefined4 *puVar11;
  undefined4 in_stack_ffffff44;
  undefined4 in_stack_ffffff50;
  ushort uVar12;
  undefined4 *local_94;
  uint local_78;
  undefined4 *local_74;
  undefined4 local_70;
  _Lock local_6c [92];
  
  puVar8 = param_4;
  uVar12 = (ushort)((uint)in_stack_ffffff44 >> 0x10);
  if (param_3 != 0) {
    iVar9 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar9 >> 4) * -0x33333333) < param_3) {
      puVar7 = &param_3;
      local_78 = (iVar9 - *(int *)this >> 4) * -0x33333333;
      if (param_3 <= local_78) {
        puVar7 = &local_78;
      }
      puVar5 = (undefined4 *)0x0;
      iVar9 = local_78 + *puVar7;
      if (iVar9 != 0) {
        uVar6 = iVar9 * 0x50;
        if (__default_alloc_template<true,0>::_S_force_new == 0) {
          pcVar3 = getenv("GLIBCPP_FORCE_NEW");
          if (pcVar3 == (char *)0x0) {
            iVar4 = -1;
          }
          else {
            iVar4 = 1;
          }
          LOCK();
          __default_alloc_template<true,0>::_S_force_new =
               __default_alloc_template<true,0>::_S_force_new + iVar4;
          UNLOCK();
        }
        if ((uVar6 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar4 = (uVar6 + 7 >> 3) * 4;
          __default_alloc_template<true,0>::_Lock::_Lock(local_6c);
          puVar5 = *(undefined4 **)(ios::vtable + iVar4 + 0xc);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar6);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar4 + 0xc) = *puVar5;
          }
          if (puVar5 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          p_Var10 = local_6c;
          __default_alloc_template<true,0>::_Lock::~_Lock(p_Var10);
          uVar12 = (ushort)((uint)p_Var10 >> 0x10);
        }
        else {
          puVar5 = operator_new(uVar6);
          uVar12 = (ushort)(uVar6 >> 0x10);
        }
      }
      puVar11 = puVar5;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>>
                (&local_70,*(undefined4 *)this,param_2,puVar5,(uint)uVar12 << 0x10);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,unsigned_int,dice::anim::Skeleton::IkHandle>
                (&local_70,local_70,param_3,puVar8,(uint)puVar11 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>>
                (&local_70,param_2,*(undefined4 *)(this + 4),local_70,(uint)puVar8 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x50)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 4;
      if (iVar4 * -0x33333333 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 0x10);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 *)(this + 4) = local_70;
      *(undefined4 **)(this + 8) = puVar5 + iVar9 * 0x14;
    }
    else {
      p_Var10 = local_6c;
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)p_Var10 = *puVar8;
        puVar8 = puVar8 + 1;
        p_Var10 = p_Var10 + 4;
      }
      local_94 = *(undefined4 **)(this + 4);
      iVar4 = (int)local_94 - param_2 >> 4;
      uVar12 = (ushort)((uint)in_stack_ffffff50 >> 0x10);
      if (param_3 < (uint)(iVar4 * -0x33333333)) {
        __uninitialized_copy_aux<dice::anim::Skeleton::IkHandle*,dice::anim::Skeleton::IkHandle*>
                  (iVar9 + param_3 * -0x50,iVar9,iVar9,(uint)uVar12 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x50;
        puVar8 = local_94 + param_3 * -0x14;
        iVar9 = (int)puVar8 - param_2 >> 4;
        uVar6 = iVar9 * 0x33330000;
        iVar9 = iVar9 * -0x33333333;
        if (0 < iVar9) {
          uVar6 = 0x14;
          do {
            puVar8 = puVar8 + -0x14;
            local_94 = local_94 + -0x14;
            iVar9 = iVar9 + -1;
            puVar5 = puVar8;
            puVar11 = local_94;
            for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar11 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar11 = puVar11 + 1;
            }
          } while (0 < iVar9);
        }
        local_74 = local_94;
        local_94 = (undefined4 *)(param_3 * 0x50 + param_2);
      }
      else {
        uVar6 = (uint)uVar12 << 0x10;
        __uninitialized_fill_n_aux<dice::anim::Skeleton::IkHandle*,unsigned_int,dice::anim::Skeleton::IkHandle>
                  (iVar9,param_3 + iVar4 * 0x33333333,local_6c,uVar6);
        iVar9 = (param_3 + iVar4 * 0x33333333) * 0x50 + *(int *)(this + 4);
        *(int *)(this + 4) = iVar9;
        uVar6 = uVar6 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,dice::anim::Skeleton::IkHandle*>
                  (param_2,local_94,iVar9,uVar6);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 0x10;
      }
      fill<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,dice::anim::Skeleton::IkHandle>
                (param_2,local_94,local_6c,uVar6);
    }
  }
  return;
}

