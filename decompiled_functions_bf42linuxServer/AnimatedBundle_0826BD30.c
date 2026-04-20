// Original: AnimatedBundle
// Cleaned: AnimatedBundle
// Address: 0x0826BD30


/* dice::ref2::world::AnimatedBundle::AnimatedBundle(dice::ref2::world::AnimatedBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::AnimatedBundle::AnimatedBundle
          (AnimatedBundle *this,AnimatedBundleTemplate *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
  *pvVar3;
  int *piVar4;
  int *piVar5;
  ostream *poVar6;
  Skeleton *pSVar7;
  allocator *paVar8;
  allocator *extraout_ECX;
  int iVar9;
  int iVar10;
  allocator *paVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  allocator *paVar14;
  allocator *paVar15;
  int local_16c;
  allocator *local_160;
  allocator local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  allocator *local_2c;
  int *local_28;
  undefined4 local_24;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dc528;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc628;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dc640;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  pvVar3 = (vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
            *)(this + 0x118);
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0x3f800000;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x134),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x144),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x154),0.0,0.0,0.0,1.0);
  pSVar7 = (Skeleton *)0x0;
  paVar8 = (allocator *)param_1;
  if (*(int *)(param_1 + 0x17c) != 0) {
    pSVar7 = (Skeleton *)
             (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x28,0,0);
    anim::Skeleton::Skeleton(pSVar7);
    *(Skeleton **)(this + 0x114) = pSVar7;
    pSVar7 = *(Skeleton **)(this + 0x114);
    anim::Skeleton::operator=(pSVar7,*(Skeleton **)(param_1 + 0x17c));
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x2000,0);
    paVar8 = extraout_ECX;
  }
  paVar11 = IID_ICompositeObject;
  paVar15 = paVar8;
  piVar4 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,paVar8,paVar8);
  local_16c = 0;
  do {
    if (piVar4 == (int *)0x0) {
      if ((*(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2) * -0x55555555 !=
          (*(int *)(param_1 + 0x184) - *(int *)(param_1 + 0x180) >> 2) * -0x55555555) {
        std::string::string((string *)&local_2c,"",local_12c);
        paVar8 = local_14c;
        puVar12 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar8);
        Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)&local_2c,puVar12,paVar8,pSVar7);
        poVar6 = std::operator<<(local_10c,
                                 "animatedBundle() bindToSkeleton, all parts not found. sz=");
        poVar6 = (ostream *)
                 std::ostream::operator<<
                           (poVar6,(*(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2) *
                                   -0x55555555);
        poVar6 = std::operator<<(poVar6," != ");
        paVar11 = (allocator *)
                  ((*(int *)(param_1 + 0x184) - *(int *)(param_1 + 0x180) >> 2) * -0x55555555);
        std::ostream::operator<<(poVar6,(ulong)paVar11);
        paVar13 = local_15c;
        Debug::~Debug(local_11c);
        LOCK();
        piVar4 = (int *)(local_13c[0] + -4);
        paVar14 = (allocator *)*piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        paVar15 = (allocator *)pSVar7;
        if ((int)paVar14 < 1) {
          paVar11 = paVar13;
          paVar15 = paVar14;
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          paVar8 = paVar14;
        }
        LOCK();
        paVar14 = local_2c + -4;
        iVar10 = *(int *)paVar14;
        *(int *)paVar14 = *(int *)paVar14 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          paVar15 = local_2c;
          std::string::_Rep::_M_destroy(local_2c + -0xc);
          paVar11 = paVar13;
          paVar8 = local_2c;
        }
      }
      piVar4 = *(int **)(this + 0xf8);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))(piVar4,paVar11,paVar8,paVar15);
      }
      if (*(int *)(param_1 + 0x154) != *(int *)(param_1 + 0x158)) {
        BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
                  ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x2000,0);
      }
      if (*(int *)(*(int *)(param_1 + 0x160) + -0xc) != 0) {
        setAnimationState(this,(string *)(param_1 + 0x160));
      }
      return;
    }
    iVar10 = 0;
    for (piVar1 = piVar4; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      paVar11 = geom::IID_IGeometry;
      paVar13 = geom::IID_IAnimatedMesh;
      paVar15 = (allocator *)pSVar7;
      piVar5 = (int *)(**(code **)(*piVar1 + 0x28))
                                (piVar1,geom::IID_IGeometry,geom::IID_IAnimatedMesh,pSVar7);
      if (piVar5 != (int *)0x0) {
        paVar11 = *(allocator **)(this + 0x114);
        paVar13 = (allocator *)pSVar7;
        paVar15 = (allocator *)pSVar7;
        (**(code **)(*piVar5 + 0xc))(piVar5,paVar11,pSVar7,pSVar7);
      }
      paVar8 = paVar13;
      if ((local_16c == 1) &&
         (pSVar7 = *(Skeleton **)(param_1 + 0x180), local_160 = (allocator *)pSVar7,
         (*(int *)(param_1 + 0x184) - (int)pSVar7 >> 2) * -0x55555555 != 0)) {
        for (; local_160 != *(allocator **)(param_1 + 0x184); local_160 = local_160 + 0xc) {
          if (*(int *)local_160 == iVar10) {
            local_24 = *(undefined4 *)(local_160 + 8);
            paVar8 = (allocator *)&local_2c;
            puVar2 = *(undefined4 **)(this + 0x11c);
            local_28 = piVar1;
            if (puVar2 == *(undefined4 **)(this + 0x120)) {
              pSVar7 = *(Skeleton **)(this + 0x11c);
              paVar11 = (allocator *)pSVar7;
              paVar15 = (allocator *)pvVar3;
              std::
              vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
              ::_M_insert_aux(pvVar3,pSVar7,paVar8,pvVar3);
            }
            else {
              iVar9 = 0;
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = local_2c;
                puVar2[1] = piVar1;
                puVar2[2] = local_24;
                iVar9 = *(int *)(this + 0x11c);
              }
              *(int *)(this + 0x11c) = iVar9 + 0xc;
              paVar8 = paVar13;
            }
            break;
          }
        }
      }
      iVar10 = iVar10 + 1;
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x7c))(piVar4);
    local_16c = local_16c + 1;
  } while( true );
}

