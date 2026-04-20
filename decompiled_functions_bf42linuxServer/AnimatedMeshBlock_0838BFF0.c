// Original: AnimatedMeshBlock
// Cleaned: AnimatedMeshBlock
// Address: 0x0838BFF0


/* dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(dice::ref2::geom::AnimatedMeshBlock
   const&) */

void __thiscall
dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock
          (AnimatedMeshBlock *this,AnimatedMeshBlock *param_1)

{
  undefined4 *puVar1;
  void *__dest;
  int iVar2;
  Vec3 *pVVar3;
  Vec2 *pVVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  
  std::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::SmartItf
            ((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
             (this + 8),(SmartItf *)(param_1 + 8));
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::SmartItf
            ((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
             (this + 0x14),(SmartItf *)(param_1 + 0x14));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  *(undefined4 **)(this + 0x34) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  uVar6 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  __dest = (void *)std::__simple_alloc<short,std::__default_alloc_template<true,0>>::allocate(uVar6)
  ;
  *(void **)(this + 0x3c) = __dest;
  *(void **)(this + 0x38) = __dest;
  *(void **)(this + 0x40) = (void *)((int)__dest + uVar6 * 2);
  __n = *(int *)(param_1 + 0x3c) - (int)*(void **)(param_1 + 0x38);
  memmove(__dest,*(void **)(param_1 + 0x38),__n);
  *(size_t *)(this + 0x3c) = __n + (int)__dest;
  iVar2 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x48) = 0;
  iVar5 = iVar2 - *(int *)(param_1 + 0x44) >> 2;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  iVar2 = std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                    (iVar5 * -0x55555555);
  *(int *)(this + 0x44) = iVar2;
  *(int *)(this + 0x48) = iVar2;
  *(int *)(this + 0x4c) = iVar2 + iVar5 * 4;
  pVVar3 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                     (*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),iVar2,0);
  *(Vec3 **)(this + 0x48) = pVVar3;
  iVar2 = *(int *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x54) = 0;
  iVar5 = iVar2 - *(int *)(param_1 + 0x50) >> 2;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  iVar2 = std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                    (iVar5 * -0x55555555);
  *(int *)(this + 0x50) = iVar2;
  *(int *)(this + 0x54) = iVar2;
  *(int *)(this + 0x58) = iVar2 + iVar5 * 4;
  pVVar3 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                     (*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),iVar2,0);
  *(Vec3 **)(this + 0x54) = pVVar3;
  uVar6 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c) >> 3;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  iVar2 = std::__simple_alloc<dice::ref2::Vec2,std::__default_alloc_template<true,0>>::allocate
                    (uVar6);
  *(int *)(this + 0x60) = iVar2;
  *(int *)(this + 0x5c) = iVar2;
  *(uint *)(this + 100) = iVar2 + uVar6 * 8;
  pVVar4 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec2_const*,std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>>,dice::ref2::Vec2*>
                     (*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),iVar2,0);
  *(Vec2 **)(this + 0x60) = pVVar4;
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  *(undefined4 **)(this + 0x68) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}

