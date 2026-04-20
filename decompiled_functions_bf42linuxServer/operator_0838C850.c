// Original: operator=
// Cleaned: operator
// Address: 0x0838C850


/* std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > const&) */

vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>> *
__thiscall
std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
::operator=(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
            *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  string *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  undefined4 in_stack_ffffffd0;
  ushort uVar10;
  int local_18;
  
  uVar10 = (ushort)((uint)in_stack_ffffffd0 >> 0x10);
  if (param_1 != (vector *)this) {
    iVar6 = *(int *)(param_1 + 4);
    iVar1 = *(int *)param_1;
    iVar2 = *(int *)this;
    iVar4 = iVar6 - iVar1 >> 2;
    iVar5 = *(int *)(this + 8) - iVar2 >> 2;
    uVar9 = iVar4 * 0x684bda13;
    if (uVar9 < (uint)(iVar5 * 0x684bda13) || iVar5 * -0x684bda13 == iVar4 * -0x684bda13) {
      if ((uint)((*(int *)(this + 4) - iVar2 >> 2) * 0x684bda13) < uVar9) {
        uVar9 = (uint)uVar10 << 0x10;
        __copy<dice::ref2::geom::AnimatedMeshBlock_const*,dice::ref2::geom::AnimatedMeshBlock*>
                  (iVar1,(*(int *)(this + 4) - iVar2 >> 2) * 4 + *(int *)param_1,*(undefined4 *)this
                   ,uVar9);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
                  ((*(int *)(this + 4) - *(int *)this >> 2) * 4 + *(int *)param_1,
                   *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar9 & 0xffff0000);
      }
      else {
        psVar7 = (string *)
                 __copy<dice::ref2::geom::AnimatedMeshBlock_const*,dice::ref2::geom::AnimatedMeshBlock*>
                           (iVar1,iVar6,iVar2,(uint)uVar10 << 0x10);
        psVar3 = *(string **)(this + 4);
        for (; psVar7 != psVar3; psVar7 = psVar7 + 0x6c) {
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (psVar7 + 0x68));
          vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector
                    ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(psVar7 + 0x5c));
          vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(psVar7 + 0x50));
          vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(psVar7 + 0x44));
          vector<short,std::allocator<short>>::~vector
                    ((vector<short,std::allocator<short>> *)(psVar7 + 0x38));
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (psVar7 + 0x34));
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (psVar7 + 0x14));
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (psVar7 + 8));
          string::~string(psVar7);
        }
      }
    }
    else {
      local_18 = 0;
      if (uVar9 != 0) {
        local_18 = __default_alloc_template<true,0>::allocate(iVar4 * 4);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock_const*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock*>
                (iVar1,iVar6,local_18,(uint)uVar10 << 0x10);
      psVar3 = *(string **)(this + 4);
      psVar7 = *(string **)this;
      if (psVar7 != psVar3) {
        do {
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (psVar7 + 0x68));
          vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~vector
                    ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(psVar7 + 0x5c));
          vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(psVar7 + 0x50));
          vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
                    ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(psVar7 + 0x44));
          vector<short,std::allocator<short>>::~vector
                    ((vector<short,std::allocator<short>> *)(psVar7 + 0x38));
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (psVar7 + 0x34));
          dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                    (psVar7 + 0x14));
          dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
          ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                    (psVar7 + 8));
          psVar8 = psVar7 + 0x6c;
          string::~string(psVar7);
          psVar7 = psVar8;
        } while (psVar8 != psVar3);
        psVar7 = *(string **)this;
      }
      iVar6 = *(int *)(this + 8) - (int)psVar7 >> 2;
      if (iVar6 * -0x684bda13 != 0) {
        __default_alloc_template<true,0>::deallocate(psVar7,iVar6 * 4);
      }
      *(int *)this = local_18;
      *(int *)(this + 8) = local_18 + iVar4 * 4;
    }
    *(int *)(this + 4) = *(int *)this + iVar4 * 4;
  }
  return this;
}

