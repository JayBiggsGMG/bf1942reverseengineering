/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::BFSoldier
 * Entry: 000cb7d0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::BFSoldier(dice::ref2::world::BFSoldierTemplate const*) */

void __thiscall dice::ref2::world::BFSoldier::BFSoldier(BFSoldier *this,BFSoldierTemplate *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  BFSoldier *pBVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  string *psVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  ostream *poVar13;
  undefined4 *puVar14;
  char cVar17;
  IBase *pIVar15;
  undefined4 uVar16;
  ulonglong uVar18;
  int iVar19;
  ulonglong uVar20;
  int iVar21;
  longlong lVar22;
  int *piVar23;
  Bone *pBVar24;
  longlong lVar25;
  uint local_2b0;
  uint local_2ac;
  ICameraObject *local_2a8;
  Camera *local_2a4;
  generic_iterator<(__bool8)0> agStack_2a0 [4];
  ICompositeObject *local_29c;
  __bool8 a_Stack_298 [4];
  list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
  alStack_294 [4];
  generic_iterator<(__bool8)0> agStack_290 [4];
  undefined1 auStack_28c [4];
  undefined1 auStack_288 [8];
  undefined4 local_280;
  undefined4 local_27c;
  pair apStack_278 [8];
  undefined1 auStack_270 [4];
  int *local_26c;
  int local_268;
  int local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  Debug aDStack_d0 [208];
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined **)(this + 0x10c) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008fbc68;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fbd28;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fbe64;
  *(undefined ***)(this + 0x110) = &PTR_addRef_008fbe94;
  *(undefined4 *)(this + 0x114) = 1;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x124));
  *(undefined4 *)(this + 0x130) = 0xffffffff;
  *(float *)(this + 0x13c) = 1.0;
  pBVar4 = this + 0x148;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  do {
    *(float *)pBVar4 = 0.0;
    *(float *)(pBVar4 + 4) = 0.0;
    *(float *)(pBVar4 + 8) = 0.0;
    pBVar4 = pBVar4 + 0xc;
  } while (pBVar4 != this + 0x208);
  local_260 = 0.0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(float *)(this + 0x214) = -1.0;
  *(float *)(this + 0x218) = -1.0;
  *(float *)(this + 0x21c) = -1.0;
  local_25c = 0.0;
  local_258 = 0.0;
  *(float *)(this + 0x230) = 0.0;
  *(float *)(this + 0x234) = 0.0;
  local_254 = 0.0;
  local_250 = 0.0;
  *(float *)(this + 0x238) = 0.0;
  *(float *)(this + 0x23c) = 0.0;
  local_24c = 0.0;
  *(float *)(this + 0x240) = 0.0;
  *(float *)(this + 0x244) = 0.0;
  *(float *)(this + 0x24c) = 0.0;
  *(undefined4 *)(this + 0x250) = 0xffffffff;
  this[0x254] = (BFSoldier)0x0;
  this[0x255] = (BFSoldier)0x0;
  *(float *)(this + 600) = 0.0;
  *(float *)(this + 0x25c) = 0.0;
  *(float *)(this + 0x260) = 0.0;
  *(float *)(this + 0x264) = 0.0;
  *(float *)(this + 0x268) = 0.0;
  *(float *)(this + 0x26c) = 0.0;
  *(float *)(this + 0x270) = 1.0;
  *(float *)(this + 0x274) = 1.0;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  *(float *)(this + 0x294) = 0.0;
  *(float *)(this + 0x298) = 0.0;
  *(float *)(this + 0x29c) = 0.0;
  *(float *)(this + 0x2a0) = 0.0;
  ___cxa_vec_ctor(this + 0x2a4,2,0x44,
                  anim::AnimationStateMachineInstance::AnimationStateMachineInstance,
                  anim::AnimationStateMachineInstance::~AnimationStateMachineInstance);
  anim::AnimationStateMachineInstance::AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x32c));
  anim::AnimationStateMachineInstance::AnimationStateMachineInstance
            ((AnimationStateMachineInstance *)(this + 0x370));
  uVar16 = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(this + 0x3b4) = 0xffffffff;
  *(undefined4 *)(this + 0x3b8) = uVar16;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(undefined4 *)(this + 0x3c0) = 0;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3c8) = 0xffffffff;
  *(float *)(this + 0x3cc) = 0.0;
  *(float *)(this + 0x3d0) = 0.0;
  *(undefined4 *)(this + 0x3d8) = 0;
  local_248 = 0.0;
  local_244 = 1.0;
  *(float *)(this + 0x3dc) = -4711.0;
  *(float *)(this + 0x3e0) = 0.0;
  local_240 = 0.0;
  *(float *)(this + 0x3e4) = 1.0;
  *(float *)(this + 1000) = 0.0;
  this[0x3ec] = (BFSoldier)0x0;
  *(float *)(this + 0x3f0) = 0.0;
  this[0x3f4] = (BFSoldier)0x0;
  *(undefined2 *)(this + 0x3f6) = 0;
  *(undefined4 *)(this + 0x3f8) = 0;
  *(undefined4 *)(this + 0x3fc) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x400));
  *(undefined4 *)(this + 0x40c) = 0;
  *(undefined4 *)(this + 0x410) = 0;
  *(BFSoldier **)(this + 0x414) = this + 0x410;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x418));
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x424));
  *(undefined4 *)(this + 0x430) = 0xffffffff;
  *(undefined4 *)(this + 0x514) = 0;
  *(undefined4 *)(this + 0x510) = 0;
  *(undefined4 *)(this + 0x51c) = 0;
  *(undefined4 *)(this + 0x518) = 0;
  *(float *)(this + 0x434) = 0.0;
  *(float *)(this + 0x438) = 0.0;
  *(float *)(this + 0x43c) = 0.0;
  *(float *)(this + 0x440) = 0.0;
  *(float *)(this + 0x444) = 0.0;
  *(float *)(this + 0x448) = 0.0;
  *(float *)(this + 0x44c) = 0.0;
  *(float *)(this + 0x450) = 0.0;
  *(float *)(this + 0x454) = 0.0;
  *(float *)(this + 0x458) = 0.0;
  *(float *)(this + 0x45c) = 0.0;
  *(float *)(this + 0x460) = 0.0;
  *(float *)(this + 0x464) = 0.0;
  *(float *)(this + 0x468) = 0.0;
  *(float *)(this + 0x46c) = 0.0;
  *(float *)(this + 0x470) = 0.0;
  *(float *)(this + 0x474) = 0.0;
  *(float *)(this + 0x478) = 0.0;
  *(float *)(this + 0x47c) = 0.0;
  *(float *)(this + 0x480) = 0.0;
  *(float *)(this + 0x484) = 0.0;
  *(float *)(this + 0x488) = 0.0;
  *(float *)(this + 0x48c) = 0.0;
  *(float *)(this + 0x490) = 0.0;
  *(float *)(this + 0x494) = 0.0;
  *(float *)(this + 0x498) = 0.0;
  *(float *)(this + 0x49c) = 0.0;
  *(float *)(this + 0x4a0) = 0.0;
  *(float *)(this + 0x4a4) = 0.0;
  *(float *)(this + 0x4a8) = 0.0;
  *(float *)(this + 0x4ac) = 0.0;
  *(float *)(this + 0x4b0) = 0.0;
  *(float *)(this + 0x4b4) = 0.0;
  *(float *)(this + 0x4b8) = 0.0;
  *(float *)(this + 0x4bc) = 0.0;
  *(float *)(this + 0x4c0) = 0.0;
  *(float *)(this + 0x4c4) = 0.0;
  *(float *)(this + 0x4c8) = 0.0;
  *(float *)(this + 0x4cc) = 0.0;
  *(float *)(this + 0x4d0) = 0.0;
  *(float *)(this + 0x4d4) = 0.0;
  *(float *)(this + 0x4d8) = 0.0;
  *(float *)(this + 0x4dc) = 0.0;
  *(float *)(this + 0x4e0) = 0.0;
  *(float *)(this + 0x4e4) = 0.0;
  *(float *)(this + 0x4e8) = 0.0;
  *(float *)(this + 0x4ec) = 0.0;
  *(float *)(this + 0x4f0) = 0.0;
  *(float *)(this + 0x4f4) = 0.0;
  *(float *)(this + 0x4f8) = 0.0;
  *(float *)(this + 0x4fc) = 0.0;
  *(float *)(this + 0x500) = 0.0;
  *(float *)(this + 0x504) = 0.0;
  *(float *)(this + 0x508) = 0.0;
  *(float *)(this + 0x50c) = 0.0;
  *(undefined4 *)(this + 0x56c) = 0;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x57c));
  *(undefined4 *)(this + 0x588) = 0;
  *(float *)(this + 0x58c) = 0.0;
  *(float *)(this + 0x594) = -1.0;
  lVar25 = 4;
  *(float *)(this + 0x598) = 0.0;
  *(float *)(this + 0x59c) = 0.0;
  *(undefined4 *)(this + 0x5a0) = 0;
  lVar22 = 0;
  *(undefined4 *)(this + 0x5a4) = 0xffffffff;
  this[0x5a8] = (BFSoldier)0x0;
  this[0x5a9] = (BFSoldier)0x0;
  *(undefined4 *)(this + 0x5b0) = 0;
  *(double *)(this + 0x5b4) = 0.0;
  *(float *)(this + 0x5c0) = 0.0;
  *(float *)(this + 0x5c4) = -1.0;
  *(float *)(this + 0x5c8) = -1.0;
  this[0x5bd] = (BFSoldier)0x0;
  this[0x5bc] = (BFSoldier)0x0;
  pBVar4 = this;
  do {
    if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
      DAT_009751d4 = 0.0;
      DAT_009751d8 = 0.0;
      __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
    }
    fVar2 = DAT_009751d4;
    *(float *)(pBVar4 + 0x148) =
         BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    fVar3 = DAT_009751d8;
    *(float *)(pBVar4 + 0x14c) = fVar2;
    *(float *)(pBVar4 + 0x150) = fVar3;
    if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
      DAT_009751d4 = 0.0;
      DAT_009751d8 = 0.0;
      __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
    }
    fVar2 = DAT_009751d4;
    *(float *)(pBVar4 + 0x154) =
         BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    fVar3 = DAT_009751d8;
    *(float *)(pBVar4 + 0x158) = fVar2;
    *(float *)(pBVar4 + 0x15c) = fVar3;
    if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
      DAT_009751d4 = 0.0;
      DAT_009751d8 = 0.0;
      __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
    }
    fVar2 = DAT_009751d4;
    *(float *)(pBVar4 + 0x160) =
         BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    fVar3 = DAT_009751d8;
    *(float *)(pBVar4 + 0x164) = fVar2;
    *(float *)(pBVar4 + 0x168) = fVar3;
    if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
      DAT_009751d4 = 0.0;
      DAT_009751d8 = 0.0;
      __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
    }
    fVar2 = DAT_009751d4;
    lVar22 = lVar22 + 3;
    *(float *)(pBVar4 + 0x16c) =
         BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    fVar3 = DAT_009751d8;
    *(float *)(pBVar4 + 0x170) = fVar2;
    *(float *)(pBVar4 + 0x174) = fVar3;
    pBVar4 = pBVar4 + 0x30;
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  uVar1 = *(uint *)(param_1 + 0x314);
  uVar20 = (ulonglong)uVar1;
  this[0x278] = (BFSoldier)0x0;
  this[0x279] = (BFSoldier)0x1;
  *(float *)(this + 0x578) = 0.0;
  uVar18 = (ulonglong)*(uint *)(this + 0x3c0);
  if (uVar18 < uVar20) {
    local_2ac = local_2ac & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this + 0x3bc,uVar20 - uVar18,&DAT_008fba78,local_2ac,pBVar4,lVar22);
  }
  else if (uVar20 < uVar18) {
    *(uint *)(this + 0x3c0) = uVar1;
  }
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  (**(code **)(*(int *)this + 0x24))(this,0x4000,0);
  (**(code **)(*(int *)this + 0x24))(this,0x2000,0);
  (**(code **)(*(int *)this + 0x24))(this,8,0);
  (**(code **)(*(int *)this + 0x24))(this,0x20,0);
  iVar7 = *(int *)(param_1 + 0x2c4);
  *(float *)(this + 0x524) = 1.0;
  *(float *)(this + 0x528) = 0.0;
  *(float *)(this + 0x52c) = 0.0;
  *(float *)(this + 0x530) = 0.0;
  *(float *)(this + 0x534) = 0.0;
  *(float *)(this + 0x538) = 1.0;
  *(float *)(this + 0x53c) = 0.0;
  *(float *)(this + 0x540) = 0.0;
  *(float *)(this + 0x544) = 0.0;
  *(float *)(this + 0x548) = 0.0;
  *(float *)(this + 0x54c) = 1.0;
  *(float *)(this + 0x550) = 0.0;
  *(float *)(this + 0x554) = 0.0;
  *(float *)(this + 0x558) = 0.0;
  *(float *)(this + 0x55c) = 0.0;
  *(float *)(this + 0x560) = 1.0;
  *(float *)(this + 0x5ac) = 0.0;
  if (iVar7 == 0) {
    std::string::string(asStack_224,"");
    std::string::string(asStack_230,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_224,0,asStack_230);
    std::operator<<(aoStack_148,"no skeleton set\n");
    Debug::~Debug(aDStack_168);
    std::string::~string(asStack_230);
    std::string::~string(asStack_224);
  }
  else {
    lVar22 = (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                       (anim::Skeleton::m_skeletonMemoryPool,0x30);
    if (lVar22 != 0) {
      anim::Skeleton::Skeleton((Skeleton *)lVar22);
    }
    *(Skeleton **)(this + 0x280) = (Skeleton *)lVar22;
    pvVar6 = (void *)0x30;
    lVar22 = (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))();
    if (lVar22 != 0) {
      anim::Skeleton::Skeleton((Skeleton *)lVar22);
    }
    *(Skeleton **)(this + 0x284) = (Skeleton *)lVar22;
    piVar10 = *(int **)(param_1 + 0x2c4);
    piVar23 = *(int **)(this + 0x280);
    piVar23[1] = piVar10[1];
    if ((Bone *)*piVar23 != (Bone *)0x0) {
      anim::Skeleton::Bone::operator_delete__((Bone *)*piVar23,pvVar6);
    }
    iVar7 = piVar10[1];
    pvVar6 = anim::Skeleton::Bone::operator_new__((Bone *)(iVar7 * 0xe8),(ulong)pvVar6);
    iVar7 = ___cxa_vec_newinit(pvVar6,iVar7,0xe8,0,anim::Skeleton::Bone::Bone,0);
    *piVar23 = iVar7;
    iVar11 = 0;
    for (iVar7 = 0; iVar7 < piVar10[1]; iVar7 = iVar7 + 1) {
      pBVar24 = (Bone *)(*piVar23 + iVar11);
      anim::Skeleton::Bone::operator=(pBVar24,(Bone *)(*piVar10 + iVar11));
      *(undefined4 *)(pBVar24 + 4) = 0;
      iVar12 = *(int *)(*piVar10 + iVar11 + 4);
      if (iVar12 != 0) {
        uVar18 = (ulonglong)(uint)piVar10[1];
        iVar21 = 0;
        iVar19 = 0;
        if (0 < piVar10[1]) {
          do {
            if (iVar12 == *piVar10 + iVar19) {
              *(int *)(pBVar24 + 4) = *piVar23 + iVar21 * 0xe8;
              break;
            }
            iVar19 = iVar19 + 0xe8;
            iVar21 = iVar21 + 1;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
      }
      iVar11 = iVar11 + 0xe8;
    }
    std::vector<int,std::allocator<int>>::operator=
              ((vector<int,std::allocator<int>> *)(piVar23 + 5),(vector *)(piVar10 + 5));
    psVar9 = (string *)(piVar10 + 8);
    std::string::operator=((string *)(piVar23 + 8),psVar9);
    piVar8 = *(int **)(param_1 + 0x2c4);
    piVar23[0xb] = piVar10[0xb];
    piVar10 = *(int **)(this + 0x284);
    piVar10[1] = piVar8[1];
    if ((Bone *)*piVar10 != (Bone *)0x0) {
      anim::Skeleton::Bone::operator_delete__((Bone *)*piVar10,psVar9);
    }
    iVar7 = piVar8[1];
    pvVar6 = anim::Skeleton::Bone::operator_new__((Bone *)(iVar7 * 0xe8),(ulong)psVar9);
    iVar7 = ___cxa_vec_newinit(pvVar6,iVar7,0xe8,0,anim::Skeleton::Bone::Bone,0);
    *piVar10 = iVar7;
    iVar7 = 0;
    for (iVar11 = 0; iVar11 < piVar8[1]; iVar11 = iVar11 + 1) {
      pBVar24 = (Bone *)(*piVar10 + iVar7);
      anim::Skeleton::Bone::operator=(pBVar24,(Bone *)(*piVar8 + iVar7));
      *(undefined4 *)(pBVar24 + 4) = 0;
      iVar12 = *(int *)(*piVar8 + iVar7 + 4);
      if (iVar12 != 0) {
        uVar18 = (ulonglong)(uint)piVar8[1];
        iVar21 = 0;
        iVar19 = 0;
        if (0 < piVar8[1]) {
          do {
            if (iVar12 == *piVar8 + iVar19) {
              *(int *)(pBVar24 + 4) = *piVar10 + iVar21 * 0xe8;
              break;
            }
            iVar19 = iVar19 + 0xe8;
            iVar21 = iVar21 + 1;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
      }
      iVar7 = iVar7 + 0xe8;
    }
    std::vector<int,std::allocator<int>>::operator=
              ((vector<int,std::allocator<int>> *)(piVar10 + 5),(vector *)(piVar8 + 5));
    std::string::operator=((string *)(piVar10 + 8),(string *)(piVar8 + 8));
    piVar10[0xb] = piVar8[0xb];
    if (*(int *)(*(int *)(this + 0x280) + 4) == 0) {
      std::string::string(asStack_23c,"");
      std::string::string(asStack_230,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_23c,0,asStack_230);
      std::operator<<(aoStack_1e0,"error nBones 0\n");
      Debug::~Debug(aDStack_200);
      std::string::~string(asStack_230);
      std::string::~string(asStack_23c);
    }
  }
  if (this == (BFSoldier *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  iVar7 = 0;
  while (piVar10 != (int *)0x0) {
    iVar11 = 0;
    for (piVar23 = piVar10; piVar23 != (int *)0x0; piVar23 = (int *)piVar23[0x15]) {
      piVar8 = (int *)(**(code **)(*piVar23 + 0x20))(piVar23,0x492fe0fe,0x281f41ff);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar23 + 0x20))(piVar23,0x492fe0fe,0x1f246123);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0xc))(piVar8,*(undefined4 *)(this + 0x280));
        }
      }
      else {
        *(int **)(this + 0x140) = piVar8;
        (**(code **)(*piVar8 + 0x30))(piVar8,*(undefined4 *)(this + 0x284));
      }
      if (iVar7 == 1) {
        psVar9 = (string *)(**(code **)(*(int *)piVar23[0x13] + 0x14))();
        iVar12 = std::string::compare(psVar9,"Parachute");
        if (iVar12 == 0) {
          *(int **)(this + 0x27c) = piVar23;
          (**(code **)(*piVar23 + 0x24))(piVar23,1,0);
        }
        piVar8 = *(int **)(param_1 + 0x304);
        piVar5 = piVar8 + *(int *)(param_1 + 0x308) * 4;
        for (; piVar8 != piVar5; piVar8 = piVar8 + 4) {
          if (iVar11 == *piVar8) {
            local_264 = piVar8[3];
            local_268 = piVar8[2];
            local_2b0 = local_2b0 & 0xffffff;
            local_26c = piVar23;
            std::
            __vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
            ::push_back(this + 0x288,auStack_270,local_2b0);
            break;
          }
        }
      }
      iVar11 = iVar11 + 1;
    }
    piVar10 = (int *)(**(code **)(*piVar10 + 0x74))(piVar10);
    iVar7 = iVar7 + 1;
  }
  iVar7 = (**(code **)(*(int *)this + 0x148))(this);
  if (this != (BFSoldier *)0x0) {
    if (__ZGV__ZZN4dice4ref25world11findCamerasEPNS1_7IObjectEiRSt4listIPNS1_13ICameraObjectESaIS6_EEE7objects
        == '\0') {
      std::
      list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
      ::list((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
              *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                 ::objects);
      ___register_global_object
                (&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects,
                 std::
                 list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 ::~list,&DAT_0098cb68);
      __ZGV__ZZN4dice4ref25world11findCamerasEPNS1_7IObjectEiRSt4listIPNS1_13ICameraObjectESaIS6_EEE7objects
           = '\x01';
    }
    std::__list_deleter<void_const*,std::allocator<void_const*>>::clear
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)
               &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                ::objects);
    local_29c = (ICompositeObject *)getCompositeObject((IBase *)this);
    std::
    list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
    ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                    ::objects,&local_29c);
    piVar10 = (int *)getCompositeObject((IBase *)this);
    iVar11 = (**(code **)(*piVar10 + 0x74))();
    iVar12 = (**(code **)(*(int *)this + 0x74))(this);
    if (iVar12 != iVar11) {
      std::string::string(asStack_218,"");
      std::string::string(asStack_20c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_218,0,asStack_20c);
      poVar13 = (ostream *)Debug::stream(aDStack_d0);
      std::operator<<(poVar13," fel");
      Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_20c);
      std::string::~string(asStack_218);
    }
    local_2a8 = (ICameraObject *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c367);
    if ((local_2a8 != (ICameraObject *)0x0) &&
       (iVar11 = Camera::getPcoId((Camera *)this), iVar7 == iVar11)) {
      std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
      ::push_back((list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                   *)(this + 0x400),&local_2a8);
    }
    while (iVar11 = std::__list_imp<void_const*,std::allocator<void_const*>>::size
                              ((__list_imp<void_const*,std::allocator<void_const*>> *)
                               &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                                ::objects), iVar11 != 0) {
      puVar14 = (undefined4 *)
                std::
                list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                ::front((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                         *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                            ::objects);
      local_2a4 = (Camera *)(**(code **)(*(int *)*puVar14 + 0x74))();
      std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)
                 &findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                  ::objects);
      while (local_2a4 != (Camera *)0x0) {
        local_2a8 = (ICameraObject *)(**(code **)(*(int *)local_2a4 + 8))(local_2a4,&DAT_0000c367);
        if ((local_2a8 != (ICameraObject *)0x0) &&
           (iVar11 = Camera::getPcoId(local_2a4), iVar7 == iVar11)) {
          std::
          list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
          ::generic_iterator<(__bool8)0>::generic_iterator();
          std::
          list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
          ::begin();
          std::
          list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
          ::generic_iterator<(__bool8)0>::operator=(agStack_2a0,a_Stack_298);
          while( true ) {
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::end();
            cVar17 = __ZStneRKNSt4listIPN4dice4ref25world13ICameraObjectESaIS4_EE16generic_iteratorILu7__bool80EEESK_
                               (agStack_2a0,auStack_28c);
            if (cVar17 == '\0') break;
            puVar14 = (undefined4 *)
                      std::
                      list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                      ::generic_iterator<(__bool8)0>::operator*(agStack_2a0);
            iVar11 = (**(code **)(*(int *)*puVar14 + 0x28))();
            iVar12 = (**(code **)(*(int *)local_2a8 + 0x28))();
            if (iVar12 < iVar11) {
              std::
              list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
              ::generic_iterator<(__bool8)0>::generic_iterator(agStack_290,agStack_2a0);
              std::
              list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
              ::insert(alStack_294,this + 0x400,agStack_290,&local_2a8);
              break;
            }
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::generic_iterator<(__bool8)0>::operator++(agStack_2a0);
          }
          std::
          list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
          ::end();
          cVar17 = __ZSteqRKNSt4listIPN4dice4ref25world13ICameraObjectESaIS4_EE16generic_iteratorILu7__bool80EEESK_
                             (agStack_2a0,auStack_288);
          if (cVar17 != '\0') {
            std::
            list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
            ::push_back((list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
                         *)(this + 0x400),&local_2a8);
          }
        }
        std::
        list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        ::push_back((list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                     *)&findCameras(dice::ref2::world::IObject*,int,std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>&)
                        ::objects,(ICompositeObject **)&local_2a4);
        pIVar15 = (IBase *)IObject::getSibling((IObject *)local_2a4);
        local_2a4 = (Camera *)getPlayerObject(pIVar15);
      }
    }
  }
  local_27c = (**(code **)(*(int *)this + 8))(this,&DAT_0000c4c5);
  local_280 = 0;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::insert_one(apStack_278);
  BFSoldierTemplate::init(*(BFSoldierTemplate **)(this + 0x4c));
  setDefaultAnimationStates(this);
  *(undefined4 *)(this + 0x134) = 0xffffffff;
  *(undefined4 *)(this + 0x138) = 0xffffffff;
  uVar16 = ISoldierSound::create();
  *(undefined4 *)(this + 0x520) = uVar16;
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 0x18))();
  }
  return;
}


