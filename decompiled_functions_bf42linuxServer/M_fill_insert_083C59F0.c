// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083C59F0


/* std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >, unsigned int,
   dice::ref2::geom::TreeMeshTemplate::Block const&) */

void __thiscall
std::
vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
::_M_fill_insert(vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  string *this_00;
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 unaff_EBX;
  void *pvVar6;
  uint uVar7;
  uint in_stack_ffffff94;
  ushort uVar10;
  uint uVar8;
  undefined4 *puVar9;
  uint local_54;
  uint local_48;
  undefined4 *local_44;
  undefined4 local_40 [5];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  
  puVar4 = param_4;
  uVar10 = (ushort)((uint)unaff_EBX >> 0x10);
  if (param_3 != 0) {
    if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 4) < param_3) {
      puVar5 = &param_3;
      local_48 = *(int *)(this + 4) - *(int *)this >> 4;
      if (param_3 <= local_48) {
        puVar5 = &local_48;
      }
      iVar2 = local_48 + *puVar5;
      local_54 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff94 = iVar2 * 0x10;
        local_54 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar7 = local_54;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>>
                (local_40,*(undefined4 *)this,param_2,local_54,in_stack_ffffff94 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,unsigned_int,dice::ref2::geom::TreeMeshTemplate::Block>
                (local_40,local_40[0],param_3,puVar4,uVar7 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)puVar4 & 0xffff0000);
      pvVar6 = *(void **)this;
      pvVar1 = *(void **)(this + 4);
      if (pvVar6 != pvVar1) {
        do {
          dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::
          ~SmartItf((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
                    ((int)pvVar6 + 0xc));
          this_00 = (string *)((int)pvVar6 + 8);
          pvVar6 = (void *)((int)pvVar6 + 0x10);
          string::~string(this_00);
        } while (pvVar6 != pvVar1);
        pvVar6 = *(void **)this;
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar6 >> 4;
      if (iVar3 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar6,iVar3 << 4);
      }
      *(uint *)this = local_54;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_54 + iVar2 * 0x10;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      string::string((string *)&local_24,(string *)(param_4 + 2));
      local_20 = (int *)puVar4[3];
      if (local_20 != (int *)0x0) {
        (**(code **)*local_20)(local_20);
      }
      puVar4 = *(undefined4 **)(this + 4);
      uVar7 = (int)puVar4 - param_2 >> 4;
      if (param_3 < uVar7) {
        __uninitialized_copy_aux<dice::ref2::geom::TreeMeshTemplate::Block*,dice::ref2::geom::TreeMeshTemplate::Block*>
                  (puVar4 + param_3 * -4,puVar4,puVar4,(uint)uVar10 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
        local_44 = puVar4;
        puVar9 = puVar4 + param_3 * -4;
        for (iVar2 = (int)(puVar4 + param_3 * -4) - param_2 >> 4; 0 < iVar2; iVar2 = iVar2 + -1) {
          local_44[-4] = puVar9[-4];
          local_44[-3] = puVar9[-3];
          string::assign((string *)(local_44 + -2));
          local_44[-1] = puVar9[-1];
          local_44 = local_44 + -4;
          puVar9 = puVar9 + -4;
        }
        puVar4 = (undefined4 *)(param_2 + param_3 * 0x10);
      }
      else {
        uVar8 = (uint)uVar10 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::TreeMeshTemplate::Block*,unsigned_int,dice::ref2::geom::TreeMeshTemplate::Block>
                  (puVar4,param_3 - uVar7,&local_2c,uVar8);
        iVar2 = (param_3 - uVar7) * 0x10 + *(int *)(this + 4);
        *(int *)(this + 4) = iVar2;
        puVar9 = (undefined4 *)(uVar8 & 0xffff0000);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,dice::ref2::geom::TreeMeshTemplate::Block*>
                  (param_2,puVar4,iVar2,puVar9);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar7 * 0x10;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,dice::ref2::geom::TreeMeshTemplate::Block>
                (param_2,puVar4,&local_2c,puVar9);
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))(local_20);
      }
      string::_Rep::_M_dispose((allocator *)(local_24 + -0xc));
    }
  }
  return;
}

