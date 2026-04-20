// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083AE420


/* std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >*,
   std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >,
   std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > > > >, unsigned int,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > const&) */

void __thiscall
std::
vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
::_M_fill_insert(vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  StandardMeshBlock *pSVar2;
  string *psVar3;
  int iVar4;
  int iVar5;
  string *psVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  vector *pvVar10;
  int *piVar11;
  uint uVar12;
  uint in_stack_ffffff94;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar13;
  undefined4 in_stack_ffffffa0;
  ushort uVar14;
  uint local_50;
  uint local_48;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *local_44;
  undefined4 local_40 [5];
  string *local_2c;
  string *local_28;
  string *local_24;
  
  piVar11 = param_4;
  uVar14 = (ushort)((uint)in_stack_ffffffa0 >> 0x10);
  if (param_3 != 0) {
    if ((uint)((*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x55555555) < param_3) {
      puVar7 = &param_3;
      local_48 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_48) {
        puVar7 = &local_48;
      }
      iVar4 = local_48 + *puVar7;
      local_50 = 0;
      if (iVar4 != 0) {
        in_stack_ffffff94 = iVar4 * 0xc;
        local_50 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
      }
      uVar12 = local_50;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>>
                (local_40,*(undefined4 *)this,param_2,local_50,in_stack_ffffff94 & 0xffff0000);
      uVar12 = uVar12 & 0xffff0000;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,unsigned_int,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>
                (local_40,local_40[0],param_3,piVar11,uVar12);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>>
                (local_40,param_2,*(undefined4 *)(this + 4),local_40[0],(uint)piVar11 & 0xffff0000);
      puVar9 = *(undefined4 **)this;
      puVar1 = *(undefined4 **)(this + 4);
      if (puVar9 != puVar1) {
        do {
          uVar12 = uVar12 & 0xffff0000;
          __destroy_aux<dice::ref2::geom::StandardMeshBlock*>(*puVar9,puVar9[1],uVar12);
          piVar11 = puVar9 + 2;
          pSVar2 = (StandardMeshBlock *)*puVar9;
          puVar9 = puVar9 + 3;
          __simple_alloc<dice::ref2::geom::StandardMeshBlock,std::__default_alloc_template<true,0>>
          ::deallocate(pSVar2,(*piVar11 - (int)pSVar2 >> 2) * -0x3b13b13b);
        } while (puVar9 != puVar1);
        puVar9 = *(undefined4 **)this;
      }
      iVar5 = *(int *)(this + 8) - (int)puVar9 >> 2;
      if (iVar5 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(puVar9,iVar5 * 4);
      }
      *(uint *)this = local_50;
      *(undefined4 *)(this + 4) = local_40[0];
      *(uint *)(this + 8) = local_50 + iVar4 * 0xc;
    }
    else {
      iVar4 = param_4[1];
      iVar5 = *param_4;
      psVar6 = (string *)0x0;
      iVar8 = iVar4 - iVar5 >> 2;
      local_2c = (string *)0x0;
      local_28 = (string *)0x0;
      local_24 = (string *)0x0;
      if (iVar8 * -0x3b13b13b != 0) {
        psVar6 = (string *)__default_alloc_template<true,0>::allocate(iVar8 * 4);
        iVar5 = *piVar11;
        iVar4 = piVar11[1];
      }
      local_24 = psVar6 + iVar8 * 4;
      iVar8 = (uint)uVar14 << 0x10;
      local_2c = psVar6;
      local_28 = psVar6;
      local_28 = (string *)
                 __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
                           (iVar5,iVar4,psVar6,iVar8);
      pvVar13 = *(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                  **)(this + 4);
      iVar4 = (int)pvVar13 - param_2 >> 2;
      uVar14 = (ushort)((uint)iVar8 >> 0x10);
      if (param_3 < (uint)(iVar4 * -0x55555555)) {
        __uninitialized_copy_aux<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*>
                  (pvVar13 + param_3 * -0xc,pvVar13,pvVar13,(uint)uVar14 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        pvVar10 = (vector *)(pvVar13 + param_3 * -0xc);
        local_44 = pvVar13;
        for (iVar4 = ((int)pvVar10 - param_2 >> 2) * -0x55555555; 0 < iVar4; iVar4 = iVar4 + -1) {
          pvVar10 = pvVar10 + -0xc;
          vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
          ::operator=(local_44 + -0xc,pvVar10);
          local_44 = local_44 + -0xc;
        }
        pvVar13 = (vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                   *)(param_2 + param_3 * 0xc);
        uVar12 = param_3;
      }
      else {
        uVar12 = (uint)uVar14 << 0x10;
        __uninitialized_fill_n_aux<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,unsigned_int,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>
                  (pvVar13,param_3 + iVar4 * 0x55555555,&local_2c,uVar12);
        iVar5 = *(int *)(this + 4) + (param_3 + iVar4 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar5;
        uVar12 = uVar12 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*>
                  (param_2,pvVar13,iVar5,uVar12);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar4 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>*,std::vector<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::allocator<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>>,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>
                (param_2,pvVar13,&local_2c,uVar12);
      psVar3 = local_28;
      for (psVar6 = local_2c; psVar6 != psVar3; psVar6 = psVar6 + 0x34) {
        dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
        ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                  (psVar6 + 0x14));
        dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
        ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                  (psVar6 + 8));
        string::~string(psVar6);
      }
      __simple_alloc<dice::ref2::geom::StandardMeshBlock,std::__default_alloc_template<true,0>>::
      deallocate((StandardMeshBlock *)local_2c,((int)local_24 - (int)local_2c >> 2) * -0x3b13b13b);
    }
  }
  return;
}

