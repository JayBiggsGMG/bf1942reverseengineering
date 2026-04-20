// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083AEB10


/* std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::BlockInfo,
   std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::BlockInfo>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::BlockInfo*,
   std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::BlockInfo,
   std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::BlockInfo> > >, unsigned
   int, dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::BlockInfo const&) */

void __thiscall
std::
vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>
::_M_fill_insert(vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint in_stack_ffffffa4;
  undefined4 in_stack_ffffffb0;
  ushort uVar10;
  uint uVar8;
  undefined4 *puVar9;
  uint local_44;
  uint local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar5 = param_4;
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - iVar6 >> 4) < param_3) {
      puVar4 = &param_3;
      local_38 = iVar6 - *(int *)this >> 4;
      if (param_3 <= local_38) {
        puVar4 = &local_38;
      }
      iVar6 = local_38 + *puVar4;
      local_44 = 0;
      if (iVar6 != 0) {
        in_stack_ffffffa4 = iVar6 * 0x10;
        local_44 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
      }
      uVar7 = local_44;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>>
                (&local_30,*(undefined4 *)this,param_2,local_44,in_stack_ffffffa4 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>,unsigned_int,dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>
                (&local_30,local_30,param_3,puVar5,uVar7 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)puVar5 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x10)) {
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 4;
      if (iVar3 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 << 4);
      }
      *(undefined4 *)(this + 4) = local_30;
      *(uint *)this = local_44;
      *(uint *)(this + 8) = local_44 + iVar6 * 0x10;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      local_20 = param_4[3];
      puVar5 = *(undefined4 **)(this + 4);
      uVar7 = (int)puVar5 - param_2 >> 4;
      uVar10 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
      if (param_3 < uVar7) {
        __uninitialized_copy_aux<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*>
                  (iVar6 + param_3 * -0x10,iVar6,iVar6,(uint)uVar10 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
        iVar6 = (int)(puVar5 + param_3 * -4) - param_2 >> 4;
        puVar9 = puVar5;
        puVar5 = puVar5 + param_3 * -4;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          puVar9[-4] = puVar5[-4];
          puVar9[-3] = puVar5[-3];
          puVar9[-2] = puVar5[-2];
          puVar9[-1] = puVar5[-1];
          puVar9 = puVar9 + -4;
          puVar5 = puVar5 + -4;
        }
        puVar5 = (undefined4 *)(param_2 + param_3 * 0x10);
        local_34 = puVar9;
      }
      else {
        uVar8 = (uint)uVar10 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,unsigned_int,dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>
                  (iVar6,param_3 - uVar7,&local_2c,uVar8);
        iVar6 = (param_3 - uVar7) * 0x10 + *(int *)(this + 4);
        *(int *)(this + 4) = iVar6;
        puVar9 = (undefined4 *)(uVar8 & 0xffff0000);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>,dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*>
                  (param_2,puVar5,iVar6,puVar9);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar7 * 0x10;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo*,std::vector<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo,std::allocator<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>>>,dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::BlockInfo>
                (param_2,puVar5,&local_2c,puVar9);
    }
  }
  return;
}

