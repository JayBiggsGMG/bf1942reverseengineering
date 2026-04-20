// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083BD9D0


/* std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >, unsigned int,
   dice::ref2::geom::StandardMeshLightSampling::Sample const&) */

void __thiscall
std::
vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
::_M_fill_insert(vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
                 *this,uint param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_stack_ffffff94;
  uint uVar10;
  _Lock *this_00;
  undefined4 in_stack_ffffffa0;
  ushort uVar11;
  uint local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  puVar8 = param_4;
  uVar11 = (ushort)((uint)in_stack_ffffff94 >> 0x10);
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar6 >> 3) * -0x55555555) < param_3) {
      puVar7 = &param_3;
      local_48 = (iVar6 - *(int *)this >> 3) * -0x55555555;
      if (param_3 <= local_48) {
        puVar7 = &local_48;
      }
      puVar5 = (undefined4 *)0x0;
      iVar6 = local_48 + *puVar7;
      if (iVar6 != 0) {
        uVar10 = iVar6 * 0x18;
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
        if ((uVar10 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar4 = (uVar10 + 7 >> 3) * 4;
          __default_alloc_template<true,0>::_Lock::_Lock((_Lock *)&local_3c);
          puVar5 = *(undefined4 **)(ios::vtable + iVar4 + 0xc);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar10);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar4 + 0xc) = *puVar5;
          }
          if (puVar5 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          this_00 = (_Lock *)&local_3c;
          __default_alloc_template<true,0>::_Lock::~_Lock(this_00);
          uVar11 = (ushort)((uint)this_00 >> 0x10);
        }
        else {
          puVar5 = operator_new(uVar10);
          uVar11 = (ushort)(uVar10 >> 0x10);
        }
      }
      puVar9 = puVar5;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>>
                (&local_40,*(undefined4 *)this,param_2,puVar5,(uint)uVar11 << 0x10);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,unsigned_int,dice::ref2::geom::StandardMeshLightSampling::Sample>
                (&local_40,local_40,param_3,puVar8,(uint)puVar9 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>>
                (&local_40,param_2,*(undefined4 *)(this + 4),local_40,(uint)puVar8 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x18)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 3;
      if (iVar4 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 8);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 *)(this + 4) = local_40;
      *(undefined4 **)(this + 8) = puVar5 + iVar6 * 6;
    }
    else {
      local_3c = *param_4;
      local_38 = param_4[1];
      local_34 = param_4[2];
      local_30 = param_4[3];
      local_2c = param_4[4];
      local_28 = param_4[5];
      puVar8 = *(undefined4 **)(this + 4);
      iVar4 = (int)((int)puVar8 - param_2) >> 3;
      uVar11 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
      if (param_3 < (uint)(iVar4 * -0x55555555)) {
        __uninitialized_copy_aux<dice::ref2::geom::StandardMeshLightSampling::Sample*,dice::ref2::geom::StandardMeshLightSampling::Sample*>
                  (iVar6 + param_3 * -0x18,iVar6,iVar6,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x18;
        iVar6 = ((int)((int)(puVar8 + param_3 * -6) - param_2) >> 3) * -0x55555555;
        local_44 = puVar8;
        puVar8 = puVar8 + param_3 * -6;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          local_44[-6] = puVar8[-6];
          local_44[-5] = puVar8[-5];
          local_44[-4] = puVar8[-4];
          local_44[-3] = puVar8[-3];
          local_44[-2] = puVar8[-2];
          local_44[-1] = puVar8[-1];
          local_44 = local_44 + -6;
          puVar8 = puVar8 + -6;
        }
        puVar8 = (undefined4 *)(param_2 + param_3 * 0x18);
        uVar10 = param_2;
      }
      else {
        uVar10 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::StandardMeshLightSampling::Sample*,unsigned_int,dice::ref2::geom::StandardMeshLightSampling::Sample>
                  (iVar6,param_3 + iVar4 * 0x55555555,&local_3c,uVar10);
        iVar6 = *(int *)(this + 4) + (param_3 + iVar4 * 0x55555555) * 0x18;
        *(int *)(this + 4) = iVar6;
        uVar10 = uVar10 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,dice::ref2::geom::StandardMeshLightSampling::Sample*>
                  (param_2,puVar8,iVar6,uVar10);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,dice::ref2::geom::StandardMeshLightSampling::Sample>
                (param_2,puVar8,&local_3c,uVar10);
    }
  }
  return;
}

