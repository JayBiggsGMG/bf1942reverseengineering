// Original: BFSoldier
// Cleaned: BFSoldier
// Address: 0x08272F70


/* dice::ref2::world::BFSoldier::BFSoldier(dice::ref2::world::BFSoldierTemplate const*) */

void __thiscall dice::ref2::world::BFSoldier::BFSoldier(BFSoldier *this,BFSoldierTemplate *param_1)

{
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
  int iVar14;
  undefined4 extraout_EDX;
  AnimationStateMachineInstance *this_00;
  BFSoldier *pBVar15;
  char *pcVar16;
  undefined1 *puVar17;
  allocator *paVar18;
  int local_190;
  undefined4 local_170;
  int local_16c;
  int *local_168;
  int local_164;
  int local_160;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [236];
  undefined1 local_30 [4];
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
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::ActiveKitPart*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  iVar14 = 0xf;
  *(undefined4 *)(this + 0x11c) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x11c) + 4) = *(int *)(this + 0x11c);
  *(undefined4 *)(this + 0x120) = 0xffffffff;
  *(undefined4 *)(this + 300) = 0x3f800000;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  pBVar4 = this + 0x138;
  do {
    iVar14 = iVar14 + -1;
    *(undefined4 *)pBVar4 = 0;
    *(undefined4 *)(pBVar4 + 4) = 0;
    *(undefined4 *)(pBVar4 + 8) = 0;
    pBVar4 = pBVar4 + 0xc;
  } while (iVar14 != -1);
  iVar14 = 1;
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
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  do {
    iVar14 = iVar14 + -1;
    anim::AnimationStateMachineInstance::AnimationStateMachineInstance(this_00);
    this_00 = this_00 + 0x44;
  } while (iVar14 != -1);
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
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::ICameraObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x3f0) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  pBVar4 = this + 0x3f4;
  *(int *)(*(int *)(this + 0x3f0) + 4) = *(int *)(this + 0x3f0);
  *(undefined4 *)(this + 0x3f4) = 0;
  puVar5 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x3f4) = puVar5;
  *(undefined4 *)(this + 0x3f8) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x3f4) + 4) = 0;
  *(int *)(*(int *)(this + 0x3f4) + 8) = *(int *)(this + 0x3f4);
  *(int *)(*(int *)(this + 0x3f4) + 0xc) = *(int *)(this + 0x3f4);
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x400) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x400) + 4) = *(int *)(this + 0x400);
  uVar3 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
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
  pBVar15 = this;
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
    *(undefined4 *)(pBVar15 + 0x138) =
         BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    *(undefined4 *)(pBVar15 + 0x13c) = uVar3;
    *(undefined4 *)(pBVar15 + 0x140) = uVar2;
    pBVar15 = pBVar15 + 0xc;
  } while (uVar6 < 0x10);
  this[0x268] = (BFSoldier)0x0;
  this[0x269] = (BFSoldier)0x1;
  *(undefined4 *)(this + 0x550) = 0;
  uVar6 = *(uint *)(param_1 + 0x2d4);
  uVar7 = *(int *)(this + 0x3b0) - *(int *)(this + 0x3ac) >> 2;
  local_170 = 0xffffffff;
  if (uVar6 < uVar7) {
    std::vector<int,std::allocator<int>>::erase
              (local_30,(vector<int,std::allocator<int>> *)(this + 0x3ac),
               *(int *)(this + 0x3ac) + uVar6 * 4,*(undefined4 *)(this + 0x3b0));
  }
  else {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x3ac),*(undefined4 *)(this + 0x3b0),
               uVar6 - uVar7,&local_170);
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
    uVar3 = extraout_EDX;
    std::string::string((string *)&local_16c,"",local_15c);
    paVar18 = local_13c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar18);
    Debug::Debug(local_12c,4,(string *)local_14c,0,&local_16c,puVar17,paVar18,uVar3);
    std::operator<<(local_11c,"no skeleton set\n");
    Debug::~Debug(local_12c);
    LOCK();
    piVar9 = (int *)(local_14c[0] + -4);
    iVar14 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar14 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_16c + -4);
    iVar14 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    local_2c[0] = local_16c;
  }
  else {
    pSVar8 = (Skeleton *)
             (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x28,this,this);
    anim::Skeleton::Skeleton(pSVar8);
    *(Skeleton **)(this + 0x270) = pSVar8;
    uVar3 = 0x28;
    pSVar8 = (Skeleton *)
             (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x28);
    anim::Skeleton::Skeleton(pSVar8);
    *(Skeleton **)(this + 0x274) = pSVar8;
    pSVar8 = *(Skeleton **)(param_1 + 0x284);
    anim::Skeleton::operator=(*(Skeleton **)(this + 0x270),pSVar8);
    anim::Skeleton::operator=(*(Skeleton **)(this + 0x274),*(Skeleton **)(param_1 + 0x284));
    if (*(int *)(*(int *)(this + 0x270) + 4) != 0) goto LAB_08273655;
    std::string::string((string *)local_2c,"",local_13c);
    paVar18 = local_15c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar18);
    Debug::Debug(local_12c,4,(string *)local_14c,0,(string *)local_2c,puVar17,paVar18,uVar3);
    std::operator<<(local_11c,"error nBones 0\n");
    Debug::~Debug(local_12c);
    LOCK();
    piVar9 = (int *)(local_14c[0] + -4);
    iVar14 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar14 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_2c[0] + -4);
    iVar14 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
  }
  pSVar8 = (Skeleton *)0xffffffff;
  if (iVar14 < 1) {
    pSVar8 = (Skeleton *)0xffffffff;
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
LAB_08273655:
  pcVar16 = IID_ICompositeObject;
  piVar9 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,pSVar8,pSVar8);
  local_190 = 0;
  do {
    if (piVar9 == (int *)0x0) {
      findCameras((IObject *)this,0,(list *)(this + 0x3f0));
      queryInterface(this,IID_IPlayerControlObject);
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
      ::insert_unique((pair *)&local_16c);
      BFSoldierTemplate::init(*(BFSoldierTemplate **)(this + 0x4c),(EVP_PKEY_CTX *)pBVar4);
      setDefaultAnimationStates(this);
      *(undefined4 *)(this + 0x124) = 0xffffffff;
      *(undefined4 *)(this + 0x128) = 0xffffffff;
      *(undefined4 *)(this + 0x4f8) = 0;
      return;
    }
    iVar14 = 0;
    piVar10 = piVar9;
    for (piVar1 = piVar9; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      piVar10 = (int *)(**(code **)(*piVar1 + 0x28))
                                 (piVar1,geom::IID_IGeometry,geom::IID_ISkeletonCollisionMesh,
                                  piVar10);
      if (piVar10 == (int *)0x0) {
        pcVar16 = geom::IID_IGeometry;
        piVar13 = (int *)(**(code **)(*piVar1 + 0x28))
                                   (piVar1,geom::IID_IGeometry,geom::IID_IAnimatedMesh,0);
        piVar10 = (int *)0x0;
        if (piVar13 != (int *)0x0) {
          pcVar16 = *(char **)(this + 0x270);
          piVar10 = (int *)(**(code **)(*piVar13 + 0xc))(piVar13,pcVar16,piVar13,piVar13);
        }
      }
      else {
        *(int **)(this + 0x130) = piVar10;
        pcVar16 = *(char **)(this + 0x274);
        piVar10 = (int *)(**(code **)(*piVar10 + 0x30))(piVar10,pcVar16,piVar10,piVar10);
      }
      if (local_190 == 1) {
        pcVar11 = (char *)(**(code **)(*(int *)piVar1[0x13] + 0x14))((int *)piVar1[0x13]);
        pcVar16 = "Parachute";
        iVar12 = std::string::compare(pcVar11);
        if (iVar12 == 0) {
          *(int **)(this + 0x26c) = piVar1;
          pcVar16 = (char *)0x1;
          (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(this + 0x26c),1,0,extraout_ECX);
        }
        for (piVar10 = *(int **)(param_1 + 0x2c4); piVar10 != *(int **)(param_1 + 0x2c8);
            piVar10 = piVar10 + 4) {
          if (*piVar10 == iVar14) {
            local_164 = piVar10[2];
            local_160 = piVar10[3];
            piVar10 = *(int **)(this + 0x27c);
            local_168 = piVar1;
            if (piVar10 == *(int **)(this + 0x280)) {
              pcVar16 = *(char **)(this + 0x27c);
              piVar10 = (int *)std::
                               vector<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                               ::_M_insert_aux((vector<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                                                *)(this + 0x278),pcVar16,&local_16c,local_164);
            }
            else {
              iVar12 = 0;
              if (piVar10 != (int *)0x0) {
                *piVar10 = local_16c;
                piVar10[1] = (int)piVar1;
                piVar10[2] = local_164;
                piVar10[3] = local_160;
                iVar12 = *(int *)(this + 0x27c);
              }
              piVar10 = (int *)(iVar12 + 0x10);
              *(int **)(this + 0x27c) = piVar10;
            }
            break;
          }
        }
      }
      iVar14 = iVar14 + 1;
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x7c))(piVar9,pcVar16);
    local_190 = local_190 + 1;
  } while( true );
}

