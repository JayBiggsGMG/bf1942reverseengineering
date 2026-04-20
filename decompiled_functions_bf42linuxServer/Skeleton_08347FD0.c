// Original: Skeleton
// Cleaned: Skeleton
// Address: 0x08347FD0


/* dice::anim::Skeleton::Skeleton(std::string const&, bool*, dice::ref2::io::IStream*) */

void __thiscall
dice::anim::Skeleton::Skeleton(Skeleton *this,string *param_1,bool *param_2,IStream *param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  ostream *poVar5;
  Bone *this_00;
  Bone *pBVar6;
  int iVar7;
  BoneManager *this_01;
  undefined4 extraout_ECX;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined1 *puVar15;
  string *psVar16;
  allocator *paVar17;
  undefined4 uVar18;
  int local_288;
  int local_280;
  undefined4 local_278;
  int local_274;
  ulong local_270;
  undefined4 local_26c;
  int local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c [3];
  undefined4 local_140;
  allocator local_13c [12];
  undefined4 local_130;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  File local_2c [28];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x20) = &DAT_0871273c;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  ref2::io::File::File(local_2c);
  *param_2 = false;
  if (param_3 == (IStream *)0x0) {
    iVar7 = ref2::io::File::open(local_2c,(char *)param_1,2,0,0);
    if ((char)iVar7 == '\0') goto LAB_08348177;
    param_3 = (IStream *)ref2::io::File::getStream(local_2c);
  }
  std::string::assign((string *)(this + 0x20));
  (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_270,4);
  if (local_270 - 1 < 2) {
    (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_274,4,local_270 - 1);
    iVar7 = local_274;
    *(int *)(this + 4) = local_274;
    uVar9 = local_274 * 0xe8;
    if (uVar9 < 0x911) {
      this_00 = (Bone *)(**(code **)(*m_skeletonSmallBoneMemoryPool + 0xc))
                                  (m_skeletonSmallBoneMemoryPool,uVar9);
      this_00[0xe4] = (Bone)0x0;
      pBVar6 = this_00;
    }
    else {
      this_00 = (Bone *)(**(code **)(*m_skeletonLargeBoneMemoryPool + 0xc))
                                  (m_skeletonLargeBoneMemoryPool,uVar9,local_274 * 0x1d,
                                   local_274 * 0x1d);
      this_00[0xe4] = (Bone)0x1;
      pBVar6 = this_00;
    }
    while (iVar7 = iVar7 + -1, iVar7 != -1) {
      Bone::Bone(this_00);
      this_00 = this_00 + 0xe8;
    }
    *(Bone **)this = pBVar6;
    local_280 = 0;
    if (0 < local_274) {
      local_288 = 0;
      iVar7 = -1;
      do {
        (**(code **)(*(int *)param_3 + 0xc))(param_3,(int)&local_278 + 2,2,iVar7);
        (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_26c,local_278 >> 0x10);
        puVar8 = &local_26c;
        do {
          puVar13 = puVar8;
          puVar8 = puVar13 + 1;
          uVar9 = *puVar13 + 0xfefefeff & (*puVar13 ^ 0xffffffff);
          uVar10 = uVar9 & 0x80808080;
        } while (uVar10 == 0);
        if ((uVar9 & 0x8080) == 0) {
          uVar10 = uVar10 >> 0x10;
          puVar8 = (uint *)((int)puVar13 + 6);
        }
        iVar7 = -(uint)CARRY1((byte)uVar10,(byte)uVar10);
        puVar13 = (uint *)((int)puVar8 + iVar7 + -4);
        cVar2 = *(char *)((int)puVar8 + iVar7 + -4);
        while ((puVar8 = &local_26c, cVar3 = (char)local_26c, cVar2 == ' ' &&
               (puVar13 != &local_26c))) {
          *(char *)puVar13 = '\0';
          puVar13 = (uint *)((int)puVar13 + -1);
          cVar2 = *(char *)puVar13;
        }
        while (cVar3 != '\0') {
          iVar7 = tolower((int)cVar3);
          *(char *)puVar8 = (char)iVar7;
          puVar8 = (uint *)((int)puVar8 + 1);
          cVar3 = *(char *)puVar8;
        }
        iVar7 = *(int *)this;
        std::string::string((string *)&local_16c,(char *)&local_26c,(allocator *)&local_15c);
        psVar16 = (string *)&local_16c;
        this_01 = (BoneManager *)BoneManager::getInstance();
        uVar4 = BoneManager::addBoneName(this_01,psVar16);
        *(undefined2 *)(iVar7 + local_288) = uVar4;
        LOCK();
        piVar1 = (int *)(local_16c + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
        }
        (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_278,2,iVar7);
        iVar7 = *(int *)this;
        if ((short)local_278 == -1) {
          iVar11 = 0;
        }
        else {
          iVar11 = iVar7 + (local_278 & 0xffff) * 0xe8;
        }
        *(int *)(iVar7 + 4 + local_288) = iVar11;
        if (local_270 == 1) {
          (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_11c,0x30,iVar11);
          iVar7 = *(int *)this;
          local_16c = local_11c;
          iVar11 = local_288 + iVar7;
          local_168 = local_10c;
          local_164 = local_fc;
          local_15c = local_118;
          local_158 = local_108;
          local_154 = local_f8;
          local_160 = 0;
          local_150 = 0;
          local_140 = 0;
          local_130 = 0x3f800000;
          *(int *)(iVar11 + 8) = local_11c;
          *(undefined4 *)(iVar11 + 0xc) = local_10c;
          *(undefined4 *)(iVar11 + 0x10) = local_fc;
          *(undefined4 *)(iVar11 + 0x14) = 0;
          *(undefined4 *)(iVar11 + 0x18) = local_118;
          *(undefined4 *)(iVar11 + 0x1c) = local_108;
          *(undefined4 *)(iVar11 + 0x20) = local_f8;
          *(undefined4 *)(iVar11 + 0x24) = 0;
          *(undefined4 *)(iVar11 + 0x28) = local_114;
          *(undefined4 *)(iVar11 + 0x2c) = local_104;
          *(undefined4 *)(iVar11 + 0x30) = local_f4;
          *(undefined4 *)(iVar11 + 0x34) = 0;
          *(undefined4 *)(iVar11 + 0x38) = local_110;
          *(undefined4 *)(iVar11 + 0x3c) = local_100;
          *(undefined4 *)(iVar11 + 0x40) = local_f0;
          *(undefined4 *)(iVar11 + 0x44) = 0x3f800000;
        }
        else {
          local_160 = 0x3f800000;
          local_16c = 0;
          local_168 = 0;
          local_164 = 0;
          (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_16c,4,iVar7);
          (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_168,4);
          (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_164,4);
          (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_160,4);
          local_15c = 0;
          local_158 = 0;
          local_154 = 0;
          (**(code **)(*(int *)param_3 + 0xc))(param_3,&local_15c,0xc);
          iVar7 = *(int *)this;
          ref2::BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)&local_16c,(BaseMatrix4 *)(local_288 + iVar7 + 8));
          iVar11 = local_288 + *(int *)this;
          *(undefined4 *)(iVar11 + 0x38) = local_15c;
          *(undefined4 *)(iVar11 + 0x3c) = local_158;
          *(undefined4 *)(iVar11 + 0x40) = local_154;
        }
        local_288 = local_288 + 0xe8;
        local_280 = local_280 + 1;
      } while (local_280 < local_274);
    }
    if (0 < local_274) {
      iVar7 = 0;
      do {
        iVar12 = 0;
        iVar14 = *(int *)this + iVar7;
        for (iVar11 = *(int *)(iVar14 + 4); iVar11 != 0; iVar11 = *(int *)(iVar11 + 4)) {
          iVar12 = iVar12 + 1;
        }
        iVar7 = iVar7 + 0xe8;
        *(int *)(iVar14 + 0xcc) = iVar12;
        local_274 = local_274 + -1;
      } while (local_274 != 0);
    }
    transform(this,(Mat4 *)0x0,-1);
    *param_2 = true;
  }
  else {
    uVar18 = extraout_ECX;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar17 = local_13c;
    puVar15 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar17);
    ref2::Debug::Debug((Debug *)&local_11c,4,(string *)local_14c,0,(string *)&local_16c,puVar15,
                       paVar17,uVar18);
    poVar5 = std::operator<<((ostream *)&local_10c,"Skeleton file ");
    poVar5 = std::operator<<(poVar5,param_1);
    poVar5 = std::operator<<(poVar5," wrong file version ");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_270);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_270);
    }
    std::operator<<(poVar5,"\n");
    ref2::Debug::~Debug((Debug *)&local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_16c + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
    }
  }
LAB_08348177:
  ref2::io::File::~File(local_2c);
  return;
}

