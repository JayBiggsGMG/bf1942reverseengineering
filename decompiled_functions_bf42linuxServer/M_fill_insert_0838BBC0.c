// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0838BBC0


/* std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >, unsigned int,
   dice::ref2::geom::AnimatedMeshBlock const&) */

void __thiscall
std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
::_M_fill_insert(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                 *this,int param_2,uint param_3,AnimatedMeshBlock *param_4)

{
  string *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  string *this_00;
  uint *puVar6;
  string *psVar7;
  AnimatedMeshBlock *pAVar8;
  uint uVar9;
  uint in_stack_ffffff44;
  ushort uVar10;
  uint local_a0;
  uint local_94;
  undefined4 local_90;
  AnimatedMeshBlock local_8c [8];
  SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> local_84 [12];
  SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> local_78 [32];
  SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> local_58 [4];
  vector<short,std::allocator<short>> local_54 [12];
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> local_48 [12];
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> local_3c [12];
  vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> local_30 [12];
  int *local_24;
  
  pAVar8 = param_4;
  if (param_3 != 0) {
    iVar3 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar3 >> 2) * 0x684bda13) < param_3) {
      puVar6 = &param_3;
      local_94 = (iVar3 - *(int *)this >> 2) * 0x684bda13;
      if (param_3 <= local_94) {
        puVar6 = &local_94;
      }
      iVar3 = local_94 + *puVar6;
      local_a0 = 0;
      if (iVar3 != 0) {
        in_stack_ffffff44 = iVar3 * 0x6c;
        local_a0 = __default_alloc_template<true,0>::allocate(in_stack_ffffff44);
      }
      uVar9 = local_a0;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
                (&local_90,*(undefined4 *)this,param_2,local_a0,in_stack_ffffff44 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
                (&local_90,local_90,param_3,pAVar8,uVar9 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>>
                (&local_90,param_2,*(undefined4 *)(this + 4),local_90,(uint)pAVar8 & 0xffff0000);
      this_00 = *(string **)this;
      psVar1 = *(string **)(this + 4);
      if (this_00 != psVar1) {
        do {
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (this_00 + 0x68));
          vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector
                    ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(this_00 + 0x5c));
          vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this_00 + 0x50));
          vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this_00 + 0x44));
          vector<short,std::allocator<short>>::~vector
                    ((vector<short,std::allocator<short>> *)(this_00 + 0x38));
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (this_00 + 0x34));
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (this_00 + 0x14));
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (this_00 + 8));
          psVar7 = this_00 + 0x6c;
          string::~string(this_00);
          this_00 = psVar7;
        } while (psVar7 != psVar1);
        this_00 = *(string **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)this_00 >> 2;
      if (iVar4 * -0x684bda13 != 0) {
        __default_alloc_template<true,0>::deallocate(this_00,iVar4 * 4);
      }
      *(uint *)this = local_a0;
      *(undefined4 *)(this + 4) = local_90;
      *(uint *)(this + 8) = local_a0 + iVar3 * 0x6c;
    }
    else {
      dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(local_8c,param_4);
      iVar4 = *(int *)(this + 4);
      iVar5 = iVar4 - param_2 >> 2;
      iVar2 = iVar5 * -0x684bda13;
      uVar10 = (ushort)((uint)iVar3 >> 0x10);
      if ((uint)(iVar5 * 0x684bda13) < param_3 || -param_3 == iVar2) {
        uVar9 = (uint)uVar10 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::AnimatedMeshBlock*,unsigned_int,dice::ref2::geom::AnimatedMeshBlock>
                  (iVar4,param_3 + iVar2,local_8c,uVar9);
        iVar3 = *(int *)(this + 4) + (param_3 + iVar2) * 0x6c;
        *(int *)(this + 4) = iVar3;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
                  (param_2,iVar4,iVar3,uVar9 & 0xffff0000);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar5 * 4;
      }
      else {
        uVar9 = (uint)uVar10 << 0x10;
        __uninitialized_copy_aux<dice::ref2::geom::AnimatedMeshBlock*,dice::ref2::geom::AnimatedMeshBlock*>
                  (iVar4 + param_3 * -0x6c,iVar4,iVar4,uVar9);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x6c;
        __copy_backward<dice::ref2::geom::AnimatedMeshBlock*,dice::ref2::geom::AnimatedMeshBlock*>
                  (param_2,iVar4 + param_3 * -0x6c,iVar4,uVar9 & 0xffff0000);
        iVar4 = param_2 + param_3 * 0x6c;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock>
                (param_2,iVar4,local_8c);
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))(local_24);
      }
      vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector(local_30);
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(local_3c);
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(local_48);
      vector<short,std::allocator<short>>::~vector(local_54);
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      ~SmartItf(local_58);
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      ~SmartItf(local_78);
      dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
      ~SmartItf(local_84);
      string::~string((string *)local_8c);
    }
  }
  return;
}

