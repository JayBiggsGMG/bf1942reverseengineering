// Original: BFSoldier
// Cleaned: BFSoldier
// Address: 0x08272470


/* dice::ref2::world::BFSoldier::BFSoldier(dice::ref2::world::BFSoldierTemplate const*) */

void __thiscall dice::ref2::world::BFSoldier::BFSoldier(BFSoldier *this,BFSoldierTemplate *param_1)

{
  void *__dest;
  void *__src;
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  BFSoldier *pBVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  Skeleton *pSVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  undefined4 extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *paVar14;
  undefined4 extraout_ECX_01;
  allocator *extraout_ECX_02;
  int iVar15;
  AnimationStateMachineInstance *this_00;
  BFSoldier *pBVar16;
  char *pcVar17;
  undefined1 *puVar18;
  BFSoldierTemplate *pBVar19;
  int *local_180;
  undefined4 local_160;
  int local_15c;
  int *local_158;
  int local_154;
  int local_150;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dcb48;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dcd2c;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dcd44;
  *(undefined ***)(this + 0x108) = &PTR_addRef_086dcd74;
  *(undefined4 *)(this + 0x10c) = 1;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  iVar15 = 0xf;
  *(undefined4 *)(this + 0x11c) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x11c) + 4) = *(int *)(this + 0x11c);
  *(undefined4 *)(this + 0x120) = 0xffffffff;
  *(undefined4 *)(this + 300) = 0x3f800000;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  pBVar4 = this + 0x138;
  do {
    iVar15 = iVar15 + -1;
    *(undefined4 *)pBVar4 = 0;
    *(undefined4 *)(pBVar4 + 4) = 0;
    *(undefined4 *)(pBVar4 + 8) = 0;
    pBVar4 = pBVar4 + 0xc;
  } while (iVar15 != -1);
  iVar15 = 1;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x204) = 0xbf800000;
  *(undefined4 *)(this + 0x208) = 0xbf800000;
  *(undefined4 *)(this + 0x20c) = 0xbf800000;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0xffffffff;
  this[0x244] = (BFSoldier)0x0;
  this[0x245] = (BFSoldier)0x0;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0x3f800000;
  *(undefined4 *)(this + 0x264) = 0x3f800000;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  do {
    iVar15 = iVar15 + -1;
    anim::AnimationStateMachineInstance::AnimationStateMachineInstance(this_00);
    this_00 = this_00 + 0x44;
  } while (iVar15 != -1);
  anim::AnimationStateMachineInstance::AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x31c));
  anim::AnimationStateMachineInstance::AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x360));
  *(undefined4 *)(this + 0x3a4) = 0xffffffff;
  *(undefined4 *)(this + 0x3a8) = *(undefined4 *)(param_1 + 0x2d0);
  *(undefined4 *)(this + 0x3b0) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3ac) = 0;
  *(undefined4 *)(this + 0x3b8) = 0xffffffff;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(undefined4 *)(this + 0x3c0) = 0;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined4 *)(this + 0x3cc) = 0xc5933800;
  *(undefined4 *)(this + 0x3d0) = 0;
  *(undefined4 *)(this + 0x3d8) = 0;
  *(undefined4 *)(this + 0x3d4) = 0x3f800000;
  *(undefined4 *)(this + 0x3e0) = 0;
  this[0x3dc] = (BFSoldier)0x0;
  this[0x3e4] = (BFSoldier)0x0;
  *(undefined2 *)(this + 0x3e6) = 0;
  *(undefined4 *)(this + 1000) = 0;
  *(undefined4 *)(this + 0x3ec) = 0;
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x3f0) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  pBVar4 = this + 0x3f4;
  *(int *)(*(int *)(this + 0x3f0) + 4) = *(int *)(this + 0x3f0);
  *(undefined4 *)(this + 0x3f4) = 0;
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x3f4) = puVar5;
  *(undefined4 *)(this + 0x3f8) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x3f4) + 4) = 0;
  *(int *)(*(int *)(this + 0x3f4) + 8) = *(int *)(this + 0x3f4);
  *(int *)(*(int *)(this + 0x3f4) + 0xc) = *(int *)(this + 0x3f4);
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x400) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x400) + 4) = *(int *)(this + 0x400);
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x404) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x404) + 4) = *(int *)(this + 0x404);
  uVar6 = 0;
  *(undefined4 *)(this + 0x408) = 0xffffffff;
  *(undefined4 *)(this + 0x4e8) = 0;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  do {
    *(undefined4 *)(this + uVar6 * 4 + 0x40c) = 0;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x37);
  uVar6 = 0;
  *(undefined4 *)(this + 0x544) = 0;
  uVar3 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x554) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x554) + 4) = *(int *)(this + 0x554);
  *(undefined4 *)(this + 0x558) = 0;
  *(undefined4 *)(this + 0x55c) = 0;
  *(undefined4 *)(this + 0x564) = 0xbf800000;
  *(undefined4 *)(this + 0x568) = 0;
  *(undefined4 *)(this + 0x56c) = 0;
  *(undefined4 *)(this + 0x570) = 0;
  *(undefined4 *)(this + 0x574) = 0xffffffff;
  this[0x578] = (BFSoldier)0x0;
  this[0x579] = (BFSoldier)0x0;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x584) = 0;
  *(undefined4 *)(this + 0x588) = 0;
  *(undefined4 *)(this + 0x590) = 0;
  *(undefined4 *)(this + 0x594) = 0xbf800000;
  *(undefined4 *)(this + 0x598) = 0xbf800000;
  this[0x58d] = (BFSoldier)0x0;
  this[0x58c] = (BFSoldier)0x0;
  pBVar16 = this;
  do {
    if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
      DAT_08770e94 = 0;
      DAT_08770e98 = 0;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
    }
    uVar2 = DAT_08770e98;
    uVar3 = DAT_08770e94;
    uVar6 = uVar6 + 1;
    *(undefined4 *)(pBVar16 + 0x138) =
         BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    *(undefined4 *)(pBVar16 + 0x13c) = uVar3;
    *(undefined4 *)(pBVar16 + 0x140) = uVar2;
    pBVar16 = pBVar16 + 0xc;
  } while (uVar6 < 0x10);
  this[0x268] = (BFSoldier)0x0;
  this[0x269] = (BFSoldier)0x1;
  *(undefined4 *)(this + 0x550) = 0;
  uVar6 = *(uint *)(param_1 + 0x2d4);
  uVar7 = *(int *)(this + 0x3b0) - *(int *)(this + 0x3ac) >> 2;
  local_160 = 0xffffffff;
  if (uVar6 < uVar7) {
    __dest = (void *)(*(int *)(this + 0x3ac) + uVar6 * 4);
    __src = *(void **)(this + 0x3b0);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x3b0) = *(int *)(this + 0x3b0) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x3ac),*(undefined4 *)(this + 0x3b0),
               uVar6 - uVar7,&local_160);
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x4000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x2000,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,8,0);
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x20,0);
  *(undefined4 *)(this + 0x4fc) = 0x3f800000;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x504) = 0;
  *(undefined4 *)(this + 0x508) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x50c),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x51c),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x52c),0.0,0.0,0.0,1.0);
  *(undefined4 *)(this + 0x57c) = 0;
  if (*(int *)(param_1 + 0x284) == 0) {
    pBVar19 = param_1;
    std::string::string((string *)&local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar18 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    Debug::Debug(local_11c,4,(string *)local_13c,0,&local_15c,puVar18,paVar14,pBVar19);
    std::operator<<(local_10c,"no skeleton set\n");
    Debug::~Debug(local_11c);
    LOCK();
    piVar9 = (int *)(local_13c[0] + -4);
    iVar15 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_15c + -4);
    iVar15 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    local_2c[0] = local_15c;
  }
  else {
    pSVar8 = (Skeleton *)
             (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x28,extraout_ECX,extraout_ECX);
    anim::Skeleton::Skeleton(pSVar8);
    *(Skeleton **)(this + 0x270) = pSVar8;
    uVar3 = 0x28;
    pSVar8 = (Skeleton *)
             (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x28);
    anim::Skeleton::Skeleton(pSVar8);
    *(Skeleton **)(this + 0x274) = pSVar8;
    anim::Skeleton::operator=(*(Skeleton **)(this + 0x270),*(Skeleton **)(param_1 + 0x284));
    anim::Skeleton::operator=(*(Skeleton **)(this + 0x274),*(Skeleton **)(param_1 + 0x284));
    paVar14 = extraout_ECX_00;
    if (*(int *)(*(int *)(this + 0x270) + 4) != 0) goto LAB_08272b49;
    std::string::string((string *)local_2c,"",local_12c);
    paVar14 = local_14c;
    puVar18 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_2c,puVar18,paVar14,uVar3);
    std::operator<<(local_10c,"error nBones 0\n");
    Debug::~Debug(local_11c);
    LOCK();
    piVar9 = (int *)(local_13c[0] + -4);
    iVar15 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_2c[0] + -4);
    iVar15 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
  }
  paVar14 = (allocator *)(local_2c[0] + -0xc);
  if (iVar15 < 1) {
    std::string::_Rep::_M_destroy(paVar14);
    paVar14 = extraout_ECX_02;
  }
LAB_08272b49:
  pcVar17 = IID_ICompositeObject;
  piVar9 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,paVar14,paVar14);
  local_180 = (int *)0x0;
  piVar10 = piVar9;
  do {
    if (piVar10 == (int *)0x0) {
      findCameras((IObject *)this,0,(list *)(this + 0x3f0));
      queryInterface(this,IID_IPlayerControlObject);
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
      ::insert_unique((pair *)&local_15c);
      BFSoldierTemplate::init(*(BFSoldierTemplate **)(this + 0x4c),(EVP_PKEY_CTX *)pBVar4);
      setDefaultAnimationStates(this);
      *(undefined4 *)(this + 0x124) = 0xffffffff;
      *(undefined4 *)(this + 0x128) = 0xffffffff;
      *(undefined4 *)(this + 0x4f8) = 0;
      return;
    }
    iVar15 = 0;
    for (piVar1 = piVar10; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      piVar9 = (int *)(**(code **)(*piVar1 + 0x28))
                                (piVar1,geom::IID_IGeometry,geom::IID_ISkeletonCollisionMesh,piVar9)
      ;
      if (piVar9 == (int *)0x0) {
        pcVar17 = geom::IID_IGeometry;
        piVar13 = (int *)(**(code **)(*piVar1 + 0x28))
                                   (piVar1,geom::IID_IGeometry,geom::IID_IAnimatedMesh,0);
        piVar9 = (int *)0x0;
        if (piVar13 != (int *)0x0) {
          pcVar17 = *(char **)(this + 0x270);
          piVar9 = (int *)(**(code **)(*piVar13 + 0xc))(piVar13,pcVar17,piVar13,piVar13);
        }
      }
      else {
        *(int **)(this + 0x130) = piVar9;
        pcVar17 = *(char **)(this + 0x274);
        piVar9 = (int *)(**(code **)(*piVar9 + 0x30))(piVar9,pcVar17,this,this);
      }
      if (local_180 == (int *)0x1) {
        pcVar11 = (char *)(**(code **)(*(int *)piVar1[0x13] + 0x14))((int *)piVar1[0x13]);
        pcVar17 = "Parachute";
        iVar12 = std::string::compare(pcVar11);
        if (iVar12 == 0) {
          *(int **)(this + 0x26c) = piVar1;
          pcVar17 = (char *)0x1;
          (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(this + 0x26c),1,0,extraout_ECX_01);
        }
        for (piVar9 = *(int **)(param_1 + 0x2c4); piVar9 != *(int **)(param_1 + 0x2c8);
            piVar9 = piVar9 + 4) {
          if (*piVar9 == iVar15) {
            local_154 = piVar9[2];
            local_150 = piVar9[3];
            piVar9 = *(int **)(this + 0x27c);
            local_158 = piVar1;
            if (piVar9 == *(int **)(this + 0x280)) {
              pcVar17 = *(char **)(this + 0x27c);
              piVar9 = (int *)std::
                              vector<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                              ::_M_insert_aux((vector<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                                               *)(this + 0x278),pcVar17,&local_15c,local_154);
            }
            else {
              iVar12 = 0;
              if (piVar9 != (int *)0x0) {
                *piVar9 = local_15c;
                piVar9[1] = (int)piVar1;
                piVar9[2] = local_154;
                piVar9[3] = local_150;
                iVar12 = *(int *)(this + 0x27c);
              }
              piVar9 = (int *)(iVar12 + 0x10);
              *(int **)(this + 0x27c) = piVar9;
            }
            break;
          }
        }
      }
      iVar15 = iVar15 + 1;
    }
    piVar10 = (int *)(**(code **)(*piVar10 + 0x7c))(piVar10,pcVar17);
    piVar9 = (int *)((int)local_180 + 1);
    local_180 = piVar9;
  } while( true );
}

