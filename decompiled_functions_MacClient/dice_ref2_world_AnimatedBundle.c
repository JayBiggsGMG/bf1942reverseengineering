/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::AnimatedBundle
 * Entry: 000c4770
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::AnimatedBundle(dice::ref2::world::AnimatedBundleTemplate
   const*) */

void __thiscall
dice::ref2::world::AnimatedBundle::AnimatedBundle
          (AnimatedBundle *this,AnimatedBundleTemplate *param_1)

{
  int iVar1;
  ulonglong uVar2;
  int *piVar3;
  longlong lVar4;
  Skeleton *this_00;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  ostream *poVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  Bone *this_01;
  int *piVar13;
  int iVar14;
  uint local_f0;
  undefined1 auStack_ec [4];
  int *local_e8;
  int local_e4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar4 = (longlong)(int)this;
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  iVar12 = *(int *)(param_1 + 0x1c4);
  *(undefined **)(this + 0x10c) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008fb720;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fb7e0;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fb838;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(float *)(this + 300) = 1.0;
  *(float *)(this + 0x130) = 0.0;
  *(float *)(this + 0x134) = 0.0;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 0.0;
  *(float *)(this + 0x140) = 1.0;
  *(float *)(this + 0x144) = 0.0;
  *(float *)(this + 0x148) = 0.0;
  *(float *)(this + 0x14c) = 0.0;
  *(float *)(this + 0x150) = 0.0;
  *(float *)(this + 0x154) = 1.0;
  *(float *)(this + 0x158) = 0.0;
  *(float *)(this + 0x15c) = 0.0;
  *(float *)(this + 0x160) = 0.0;
  *(float *)(this + 0x164) = 0.0;
  *(float *)(this + 0x168) = 1.0;
  if (iVar12 != 0) {
    pvVar5 = (void *)0x30;
    this_00 = (Skeleton *)(**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))();
    if (this_00 != (Skeleton *)0x0) {
      anim::Skeleton::Skeleton(this_00);
    }
    *(Skeleton **)(this + 0x11c) = this_00;
    piVar8 = *(int **)(param_1 + 0x1c4);
    *(int *)(this_00 + 4) = piVar8[1];
    if (*(Bone **)this_00 != (Bone *)0x0) {
      anim::Skeleton::Bone::operator_delete__(*(Bone **)this_00,pvVar5);
    }
    iVar12 = piVar8[1];
    pvVar5 = anim::Skeleton::Bone::operator_new__((Bone *)(iVar12 * 0xe8),(ulong)pvVar5);
    uVar6 = ___cxa_vec_newinit(pvVar5,iVar12,0xe8,0,anim::Skeleton::Bone::Bone,0);
    *(undefined4 *)this_00 = uVar6;
    iVar14 = 0;
    for (iVar12 = 0; iVar12 < piVar8[1]; iVar12 = iVar12 + 1) {
      this_01 = (Bone *)(*(int *)this_00 + iVar14);
      anim::Skeleton::Bone::operator=(this_01,(Bone *)(*piVar8 + iVar14));
      *(undefined4 *)(this_01 + 4) = 0;
      iVar1 = *(int *)(*piVar8 + iVar14 + 4);
      if (iVar1 != 0) {
        uVar2 = (ulonglong)(uint)piVar8[1];
        iVar11 = 0;
        iVar10 = 0;
        if (0 < piVar8[1]) {
          do {
            if (iVar1 == *piVar8 + iVar10) {
              *(int *)(this_01 + 4) = *(int *)this_00 + iVar11 * 0xe8;
              break;
            }
            iVar10 = iVar10 + 0xe8;
            iVar11 = iVar11 + 1;
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
      }
      iVar14 = iVar14 + 0xe8;
    }
    std::vector<int,std::allocator<int>>::operator=
              ((vector<int,std::allocator<int>> *)(this_00 + 0x14),(vector *)(piVar8 + 5));
    std::string::operator=((string *)(this_00 + 0x20),(string *)(piVar8 + 8));
    *(int *)(this_00 + 0x2c) = piVar8[0xb];
    (**(code **)(*(int *)this + 0x24))(lVar4,0x2000,0);
  }
  if (this == (AnimatedBundle *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(**(code **)(*(int *)this + 8))(lVar4,&DAT_0000c378);
  }
  iVar12 = 0;
  do {
    if (piVar8 == (int *)0x0) {
      if (*(int *)(this + 0x124) != *(int *)(param_1 + 0x1cc)) {
        std::string::string(asStack_e0,"");
        std::string::string(asStack_d4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
        poVar9 = std::operator<<(aoStack_a8,
                                 "animatedBundle() bindToSkeleton, all parts not found. sz=");
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(ulong *)(this + 0x124));
        poVar9 = std::operator<<(poVar9," != ");
        std::ostream::operator<<(poVar9,*(ulong *)(param_1 + 0x1cc));
        Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_d4);
        std::string::~string(asStack_e0);
      }
      if (*(int **)(this + 0x100) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x100) + 0x14))();
      }
      if (*(int *)(param_1 + 0x198) != 0) {
        (**(code **)(*(int *)this + 0x24))(lVar4,0x2000,0);
      }
      if (((ulonglong)(byte)param_1[0x1a0] << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)param_1[0x1a0] & 0x7f;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(param_1 + 0x1a4);
      }
      if (uVar2 != 0) {
        (**(code **)(*(int *)this + 0x104))(lVar4,(longlong)(int)param_1 + 0x1a0);
      }
      return;
    }
    iVar14 = 0;
    for (piVar13 = piVar8; piVar13 != (int *)0x0; piVar13 = (int *)piVar13[0x15]) {
      piVar7 = (int *)(**(code **)(*piVar13 + 0x20))(piVar13,0x492fe0fe,0x1f246123);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))(piVar7,*(undefined4 *)(this + 0x11c));
      }
      if ((iVar12 == 1) && (*(int *)(param_1 + 0x1cc) != 0)) {
        piVar7 = *(int **)(param_1 + 0x1c8);
        piVar3 = piVar7 + *(int *)(param_1 + 0x1cc) * 3;
        for (; piVar7 != piVar3; piVar7 = piVar7 + 3) {
          if (iVar14 == *piVar7) {
            local_e4 = piVar7[2];
            local_f0 = local_f0 & 0xffffff;
            local_e8 = piVar13;
            std::
            __vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
            ::push_back(lVar4 + 0x120,auStack_ec,local_f0);
            break;
          }
        }
      }
      iVar14 = iVar14 + 1;
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0x74))(piVar8);
    iVar12 = iVar12 + 1;
  } while( true );
}


