// Original: createInformation
// Cleaned: createInformation
// Address: 0x085E20B0


/* dice::bf::ai::AIObjectShared::createInformation(double, int) */

uint __thiscall
dice::bf::ai::AIObjectShared::createInformation(AIObjectShared *this,double param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  InformationReal *this_00;
  undefined4 *puVar4;
  int iVar5;
  allocator *extraout_EDX;
  allocator *unaff_EBX;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  InformationPlugIn *pIVar11;
  undefined4 uVar12;
  allocator *paVar13;
  allocator *paVar14;
  InformationPlugIn local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  Debug local_11c [16];
  ostream local_10c [236];
  float local_20;
  
  uVar6 = *(uint *)(this + 0x2c);
  if (((uVar6 & 0xffff) == 0) ||
     (unaff_EBX = (allocator *)(*informationManager + (uVar6 & 0xffff) * 8),
     (uint)*(ushort *)(unaff_EBX + -2) != uVar6 >> 0x10)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(unaff_EBX + -8);
  }
  if (iVar5 == 0) {
    paVar14 = unaff_EBX;
    this_00 = (InformationReal *)MemoryPool::allocate((MemoryPool *)InformationReal::s_pool,0x3c);
    iVar5 = *(int *)(this + 0x30);
    pcVar10 = *(char **)(iVar5 + 0x10);
    local_20 = (float)param_1;
    InformationReal::InformationReal
              (this_00,(AIObject *)this,*(uint *)(iVar5 + 8),*(float *)(iVar5 + 0x14),local_20,
               (float)pcVar10);
    if (this_00 == (InformationReal *)0x0) {
      paVar14 = extraout_EDX;
      std::string::string(local_12c,"",local_13c);
      unaff_EBX = local_15c;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",unaff_EBX);
      ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar9,unaff_EBX,paVar14);
      pcVar10 = "AI::Allocation failed";
      std::operator<<(local_10c,"AI::Allocation failed");
      pIVar11 = local_16c;
      ref2::Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      paVar13 = (allocator *)*piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((int)paVar13 < 1) {
        paVar14 = paVar13;
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        pcVar10 = (char *)pIVar11;
        unaff_EBX = paVar13;
      }
      std::string::~string(local_12c);
    }
    uVar2 = CONCAT44(unaff_EBX,pcVar10);
    iVar5 = *informationManager;
    uVar6 = *(uint *)(iVar5 + 0x7fff8);
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      puVar4 = (undefined4 *)(iVar5 + -8 + uVar6 * 8);
      *puVar4 = this_00;
      uVar6 = (uint)*(ushort *)((int)puVar4 + 6) << 0x10 | uVar6;
      if (*(int *)(iVar5 + 0x7fffc) == *(int *)(iVar5 + 0x7fff8)) {
        *(undefined4 *)(iVar5 + 0x7fffc) = 0;
        *(undefined4 *)(iVar5 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar5 + 0x7fff8) = (uint)*(ushort *)(puVar4 + 1);
      }
    }
    *(uint *)(this + 0x2c) = uVar6;
    if (this != (AIObjectShared *)0xffffffec) {
      iVar5 = 0;
      do {
        if (*(int **)(this + iVar5 * 4 + 0x14) != (int *)0x0) {
          uVar12 = 1;
          uVar8 = *(undefined4 *)(this + 0x2c);
          paVar14 = param_1._4_4_;
          uVar7 = (**(code **)(**(int **)(this + iVar5 * 4 + 0x14) + 0xc))
                            (*(undefined4 *)(this + iVar5 * 4 + 0x14),uVar8,1,param_1._4_4_);
          paVar13 = (allocator *)((ulonglong)uVar7 >> 0x20);
          uVar2 = CONCAT44(uVar12,uVar8);
          if ((InformationPlugIn *)uVar7 != (InformationPlugIn *)0x0) {
            Information::addPlugIn((Information *)this_00,(InformationPlugIn *)uVar7);
            param_1._4_4_ = (allocator *)this_00;
            paVar14 = paVar13;
            uVar2 = uVar7;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 6);
    }
    cVar3 = (**(code **)(*(int *)this + 0x6c))(this,uVar2,paVar14);
    if (cVar3 != '\0') {
      uVar6 = (**(code **)(*(int *)this + 0xc0))(this);
      puVar4 = (undefined4 *)
               (**(code **)(*IAIEnvironment::instance + 0xdc))
                         (IAIEnvironment::instance,0,uVar6 >> 3 & 1);
      (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + 0x2c));
      this[0xc] = (AIObjectShared)0x1;
    }
    uVar6 = *(uint *)(this + 0x2c);
  }
  return uVar6;
}

