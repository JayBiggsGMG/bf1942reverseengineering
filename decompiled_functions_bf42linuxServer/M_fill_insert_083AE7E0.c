// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083AE7E0


/* std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >, unsigned int,
   dice::ref2::geom::StandardMeshBlock const&) */

void __thiscall
std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
::_M_fill_insert(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                 *this,int param_2,uint param_3,string *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  string *psVar4;
  int iVar5;
  string *psVar6;
  StandardMeshBlock *pSVar7;
  uint in_stack_ffffff74;
  string *psVar8;
  StandardMeshBlock *pSVar9;
  uint uVar10;
  ushort uVar11;
  uint local_78;
  uint local_68;
  StandardMeshBlock *local_64;
  undefined4 local_60;
  string local_5c [4];
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  psVar4 = param_4;
  if (param_3 != 0) {
    uVar1 = (*(int *)(this + 8) - *(int *)(this + 4) >> 2) * -0x3b13b13b;
    if (uVar1 < param_3) {
      puVar3 = &param_3;
      local_68 = (*(int *)(this + 4) - *(int *)this >> 2) * -0x3b13b13b;
      if (param_3 <= local_68) {
        puVar3 = &local_68;
      }
      iVar2 = local_68 + *puVar3;
      local_78 = 0;
      if (iVar2 != 0) {
        in_stack_ffffff74 = iVar2 * 0x34;
        local_78 = __default_alloc_template<true,0>::allocate(in_stack_ffffff74);
      }
      uVar1 = local_78;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
                (&local_60,*(undefined4 *)this,param_2,local_78,in_stack_ffffff74 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,unsigned_int,dice::ref2::geom::StandardMeshBlock>
                (&local_60,local_60,param_3,psVar4,uVar1 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>>
                (&local_60,param_2,*(undefined4 *)(this + 4),local_60,(uint)psVar4 & 0xffff0000);
      psVar4 = *(string **)this;
      psVar8 = *(string **)(this + 4);
      if (psVar4 != psVar8) {
        do {
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (psVar4 + 0x14));
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (psVar4 + 8));
          psVar6 = psVar4 + 0x34;
          string::~string(psVar4);
          psVar4 = psVar6;
        } while (psVar6 != psVar8);
        psVar4 = *(string **)this;
      }
      iVar5 = *(int *)(this + 8) - (int)psVar4 >> 2;
      if (iVar5 * -0x3b13b13b != 0) {
        __default_alloc_template<true,0>::deallocate(psVar4,iVar5 * 4);
      }
      *(uint *)this = local_78;
      *(undefined4 *)(this + 4) = local_60;
      *(uint *)(this + 8) = local_78 + iVar2 * 0x34;
    }
    else {
      psVar8 = param_4;
      uVar10 = uVar1;
      string::string(local_5c,param_4);
      local_58 = *(undefined4 *)(psVar4 + 4);
      local_54 = *(int **)(psVar4 + 8);
      if (local_54 != (int *)0x0) {
        (**(code **)*local_54)(local_54,psVar8,uVar1,uVar10);
      }
      uVar11 = (ushort)(uVar10 >> 0x10);
      local_50 = *(undefined4 *)(psVar4 + 0xc);
      local_4c = *(undefined4 *)(psVar4 + 0x10);
      local_48 = *(int **)(psVar4 + 0x14);
      if (local_48 != (int *)0x0) {
        (**(code **)*local_48)(local_48);
      }
      local_44 = *(undefined4 *)(psVar4 + 0x18);
      local_40 = *(undefined4 *)(psVar4 + 0x1c);
      local_3c = *(undefined4 *)(psVar4 + 0x20);
      local_38 = *(undefined4 *)(psVar4 + 0x24);
      local_34 = *(undefined4 *)(psVar4 + 0x28);
      local_30 = *(undefined4 *)(psVar4 + 0x2c);
      local_2c = *(undefined4 *)(psVar4 + 0x30);
      pSVar9 = *(StandardMeshBlock **)(this + 4);
      iVar2 = (int)pSVar9 - param_2 >> 2;
      if ((uint)(iVar2 * -0x3b13b13b) < param_3 || iVar2 * -0x3b13b13b - param_3 == 0) {
        uVar1 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::StandardMeshBlock*,unsigned_int,dice::ref2::geom::StandardMeshBlock>
                  (pSVar9,param_3 + iVar2 * 0x3b13b13b,local_5c,uVar1);
        iVar5 = *(int *)(this + 4) + (param_3 + iVar2 * 0x3b13b13b) * 0x34;
        *(int *)(this + 4) = iVar5;
        uVar1 = uVar1 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
                  (param_2,pSVar9,iVar5,uVar1);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar2 * 4;
      }
      else {
        __uninitialized_copy_aux<dice::ref2::geom::StandardMeshBlock*,dice::ref2::geom::StandardMeshBlock*>
                  (pSVar9 + param_3 * -0x34,pSVar9,pSVar9,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x34;
        pSVar7 = pSVar9 + param_3 * -0x34;
        local_64 = pSVar9;
        for (uVar1 = ((int)pSVar7 - param_2 >> 2) * -0x3b13b13b; 0 < (int)uVar1; uVar1 = uVar1 - 1)
        {
          pSVar7 = pSVar7 + -0x34;
          dice::ref2::geom::StandardMeshBlock::operator=(local_64 + -0x34,pSVar7);
          local_64 = local_64 + -0x34;
        }
        pSVar9 = (StandardMeshBlock *)(param_2 + param_3 * 0x34);
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock>
                (param_2,pSVar9,local_5c,uVar1);
      if (local_48 != (int *)0x0) {
        (**(code **)(*local_48 + 4))(local_48);
      }
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))(local_54);
      }
      string::~string(local_5c);
    }
  }
  return;
}

