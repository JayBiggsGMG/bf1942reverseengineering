// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08329500


/* std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*, float>*,
   std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >, unsigned int,
   std::pair<dice::ref2::world::IObject*, float> const&) */

void __thiscall
std::
vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
::_M_fill_insert(vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
                 *this,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 in_stack_ffffff94;
  undefined4 in_stack_ffffffa0;
  ushort uVar13;
  uint uVar12;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30 [8];
  
  puVar10 = param_4;
  uVar13 = (ushort)((uint)in_stack_ffffff94 >> 0x10);
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - iVar6 >> 3) < param_3) {
      puVar8 = &param_3;
      local_40 = iVar6 - *(int *)this >> 3;
      if (param_3 <= local_40) {
        puVar8 = &local_40;
      }
      puVar7 = (undefined4 *)0x0;
      iVar6 = local_40 + *puVar8;
      if (iVar6 != 0) {
        uVar9 = iVar6 * 8;
        if (__default_alloc_template<true,0>::_S_force_new == 0) {
          pcVar5 = getenv("GLIBCPP_FORCE_NEW");
          if (pcVar5 == (char *)0x0) {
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
        if ((uVar9 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar4 = (uVar9 + 7 >> 3) * 4;
          pthread_mutex_lock((pthread_mutex_t *)
                             __default_alloc_template<true,0>::_S_node_allocator_lock);
          puVar7 = *(undefined4 **)(ios::vtable + iVar4 + 0xc);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar9);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar4 + 0xc) = *puVar7;
          }
          if (puVar7 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          uVar13 = 0x871;
          pthread_mutex_unlock
                    ((pthread_mutex_t *)__default_alloc_template<true,0>::_S_node_allocator_lock);
        }
        else {
          puVar7 = operator_new(uVar9);
          uVar13 = (ushort)(uVar9 >> 0x10);
        }
      }
      puVar11 = puVar7;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>>
                (local_30,*(undefined4 *)this,param_2,puVar7,(uint)uVar13 << 0x10);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,unsigned_int,std::pair<dice::ref2::world::IObject*,float>>
                (local_30,local_30[0],param_3,puVar10,(uint)puVar11 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>>
                (local_30,param_2,*(undefined4 *)(this + 4),local_30[0],(uint)puVar10 & 0xffff0000);
      pvVar2 = *(void **)this;
      for (pvVar3 = pvVar2; pvVar3 != *(void **)(this + 4); pvVar3 = (void *)((int)pvVar3 + 8)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar2 >> 3;
      if (iVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar2,iVar4 << 3);
      }
      *(undefined4 **)this = puVar7;
      *(undefined4 *)(this + 4) = local_30[0];
      *(undefined4 **)(this + 8) = puVar7 + iVar6 * 2;
    }
    else {
      local_3c = *param_4;
      local_38 = param_4[1];
      puVar10 = *(undefined4 **)(this + 4);
      uVar9 = (int)((int)puVar10 - param_2) >> 3;
      uVar13 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
      if (param_3 < uVar9) {
        __uninitialized_copy_aux<std::pair<dice::ref2::world::IObject*,float>*,std::pair<dice::ref2::world::IObject*,float>*>
                  (iVar6 + param_3 * -8,iVar6,iVar6,(uint)uVar13 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 8;
        iVar6 = (int)((int)(puVar10 + param_3 * -2) - param_2) >> 3;
        local_34 = puVar10;
        puVar10 = puVar10 + param_3 * -2;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          uVar1 = puVar10[-2];
          local_34[-1] = puVar10[-1];
          local_34[-2] = uVar1;
          local_34 = local_34 + -2;
          puVar10 = puVar10 + -2;
        }
        puVar10 = (undefined4 *)(param_2 + param_3 * 8);
        uVar12 = param_2;
      }
      else {
        uVar12 = (uint)uVar13 << 0x10;
        __uninitialized_fill_n_aux<std::pair<dice::ref2::world::IObject*,float>*,unsigned_int,std::pair<dice::ref2::world::IObject*,float>>
                  (iVar6,param_3 - uVar9,&local_3c,uVar12);
        iVar6 = *(int *)(this + 4) + (param_3 - uVar9) * 8;
        *(int *)(this + 4) = iVar6;
        uVar12 = uVar12 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,std::pair<dice::ref2::world::IObject*,float>*>
                  (param_2,puVar10,iVar6,uVar12);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar9 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,std::pair<dice::ref2::world::IObject*,float>>
                (param_2,puVar10,&local_3c,uVar12);
    }
  }
  return;
}

