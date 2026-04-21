// Original: AnimatedBundle
// Cleaned: AnimatedBundle
// Address: 0x0826B840


/* dice::ref2::world::AnimatedBundle::AnimatedBundle(dice::ref2::world::AnimatedBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::AnimatedBundle::AnimatedBundle
          (AnimatedBundle *this,AnimatedBundleTemplate *param_1)

{
  int *piVar1;
  vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
  *pvVar2;
  int *piVar3;
  int *piVar4;
  ostream *poVar5;
  Skeleton *pSVar6;
  allocator *paVar7;
  allocator *extraout_ECX;
  int iVar8;
  allocator *paVar9;
  int iVar10;
  allocator *paVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  allocator *paVar14;
  int local_16c;
  allocator *local_160;
  allocator local_15c [16];
  allocator local_14c [16];
  allocator *local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c;
  int *local_28;
  int local_24;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dc528;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc628;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dc640;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  pvVar2 = (vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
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
  pSVar6 = (Skeleton *)0x0;
  paVar7 = (allocator *)param_1;
  if (*(int *)(param_1 + 0x17c) != 0) {
    pSVar6 = (Skeleton *)
             (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x28,0,0);
    anim::Skeleton::Skeleton(pSVar6);
    *(Skeleton **)(this + 0x114) = pSVar6;
    pSVar6 = *(Skeleton **)(this + 0x114);
    anim::Skeleton::operator=(pSVar6,*(Skeleton **)(param_1 + 0x17c));
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x2000,0);
    paVar7 = extraout_ECX;
  }
  paVar11 = IID_ICompositeObject;
  paVar14 = paVar7;
  piVar3 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,paVar7,paVar7);
  local_16c = 0;
  do {
    if (piVar3 == (int *)0x0) {
      paVar9 = (allocator *)(*(int *)(param_1 + 0x184) - *(int *)(param_1 + 0x180) >> 2);
      if ((*(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2) * -0x55555555 !=
          (int)paVar9 * -0x55555555) {
        std::string::string((string *)&local_2c,"",local_12c);
        paVar7 = local_14c;
        puVar12 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)&local_2c,puVar12,paVar7,paVar9);
        poVar5 = std::operator<<(local_10c,
                                 "animatedBundle() bindToSkeleton, all parts not found. sz=");
        poVar5 = (ostream *)
                 std::ostream::operator<<
                           (poVar5,(*(int *)(this + 0x11c) - *(int *)(this + 0x118) >> 2) *
                                   -0x55555555);
        poVar5 = std::operator<<(poVar5," != ");
        paVar11 = (allocator *)
                  ((*(int *)(param_1 + 0x184) - *(int *)(param_1 + 0x180) >> 2) * -0x55555555);
        std::ostream::operator<<(poVar5,(ulong)paVar11);
        paVar13 = local_15c;
        Debug::~Debug(local_11c);
        LOCK();
        paVar14 = local_13c[0] + -4;
        iVar10 = *(int *)paVar14;
        *(int *)paVar14 = *(int *)paVar14 + -1;
        UNLOCK();
        paVar14 = paVar9;
        if (iVar10 < 1) {
          paVar11 = paVar13;
          paVar14 = local_13c[0];
          std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
          paVar7 = local_13c[0];
        }
        LOCK();
        piVar3 = (int *)(local_2c + -4);
        paVar9 = (allocator *)*piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if ((int)paVar9 < 1) {
          paVar14 = paVar9;
          std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
          paVar11 = paVar13;
          paVar7 = paVar9;
        }
      }
      piVar3 = *(int **)(this + 0xf8);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))(piVar3,paVar11,paVar7,paVar14);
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
    for (piVar1 = piVar3; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      paVar11 = geom::IID_IGeometry;
      paVar9 = geom::IID_IAnimatedMesh;
      paVar14 = (allocator *)pSVar6;
      piVar4 = (int *)(**(code **)(*piVar1 + 0x28))
                                (piVar1,geom::IID_IGeometry,geom::IID_IAnimatedMesh,pSVar6);
      if (piVar4 != (int *)0x0) {
        paVar11 = *(allocator **)(this + 0x114);
        paVar9 = (allocator *)pSVar6;
        paVar14 = (allocator *)pSVar6;
        (**(code **)(*piVar4 + 0xc))(piVar4,paVar11,pSVar6,pSVar6);
      }
      paVar7 = paVar9;
      if ((local_16c == 1) &&
         (pSVar6 = *(Skeleton **)(param_1 + 0x180), local_160 = (allocator *)pSVar6,
         (*(int *)(param_1 + 0x184) - (int)pSVar6 >> 2) * -0x55555555 != 0)) {
        for (; local_160 != *(allocator **)(param_1 + 0x184); local_160 = local_160 + 0xc) {
          if (*(int *)local_160 == iVar10) {
            local_24 = *(int *)(local_160 + 8);
            paVar7 = (allocator *)&local_2c;
            piVar4 = *(int **)(this + 0x11c);
            local_28 = piVar1;
            if (piVar4 == *(int **)(this + 0x120)) {
              pSVar6 = *(Skeleton **)(this + 0x11c);
              paVar11 = (allocator *)pSVar6;
              paVar14 = (allocator *)pvVar2;
              std::
              vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
              ::_M_insert_aux(pvVar2,pSVar6,paVar7,pvVar2);
            }
            else {
              iVar8 = 0;
              if (piVar4 != (int *)0x0) {
                *piVar4 = local_2c;
                piVar4[1] = (int)piVar1;
                piVar4[2] = local_24;
                iVar8 = *(int *)(this + 0x11c);
              }
              *(int *)(this + 0x11c) = iVar8 + 0xc;
              paVar7 = paVar9;
            }
            break;
          }
        }
      }
      iVar10 = iVar10 + 1;
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))(piVar3);
    local_16c = local_16c + 1;
  } while( true );
}

