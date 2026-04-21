// Original: createInformation
// Cleaned: createInformation
// Address: 0x085E16D0


/* dice::bf::ai::AIObjectSecondaryShared::createInformation(double, int) */

uint dice::bf::ai::AIObjectSecondaryShared::createInformation(double param_1,int param_2)

{
  int *piVar1;
  InformationReal *this;
  InformationReal *pIVar2;
  int iVar3;
  undefined4 extraout_EDX;
  InformationReal *pIVar4;
  InformationReal *pIVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 in_stack_00000010;
  InformationReal *pIVar8;
  int iVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  allocator *paVar14;
  InformationReal local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  Debug local_11c [16];
  ostream local_10c [236];
  float local_20;
  
  uVar6 = *(uint *)(param_1._0_4_ + 0x2c);
  if (((uVar6 & 0xffff) == 0) ||
     (iVar3 = *informationManager + (uVar6 & 0xffff) * 8,
     (uint)*(ushort *)(iVar3 + -2) != uVar6 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  if (iVar3 == 0) {
    this = (InformationReal *)MemoryPool::allocate((MemoryPool *)InformationReal::s_pool,0x3c);
    iVar3 = *(int *)(param_1._0_4_ + 0x30);
    local_20 = (float)(double)CONCAT44(param_2,param_1._4_4_);
    InformationReal::InformationReal
              (this,param_1._0_4_,*(uint *)(iVar3 + 8),*(float *)(iVar3 + 0x14),local_20,
               *(float *)(iVar3 + 0x10));
    pIVar5 = this;
    if (this == (InformationReal *)0x0) {
      uVar12 = extraout_EDX;
      std::string::string(local_12c,"",local_13c);
      paVar14 = local_15c;
      puVar10 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar14);
      ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar10,paVar14,uVar12);
      std::operator<<(local_10c,"AI::Allocation failed");
      pIVar5 = local_16c;
      ref2::Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      std::string::~string(local_12c);
    }
    uVar12 = in_stack_00000010;
    pIVar2 = pIVar5;
    pIVar8 = pIVar5;
    (**(code **)(**(int **)(param_1._0_4_ + 0x3c) + 0x58))
              (*(undefined4 *)(param_1._0_4_ + 0x3c),in_stack_00000010,pIVar5,pIVar5);
    uVar11 = CONCAT44(pIVar2,uVar12);
    iVar3 = *informationManager;
    uVar6 = *(uint *)(iVar3 + 0x7fff8);
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      pIVar5 = (InformationReal *)(iVar3 + -8 + uVar6 * 8);
      *(InformationReal **)pIVar5 = this;
      uVar6 = (uint)*(ushort *)(pIVar5 + 6) << 0x10 | uVar6;
      if (*(int *)(iVar3 + 0x7fffc) == *(int *)(iVar3 + 0x7fff8)) {
        *(undefined4 *)(iVar3 + 0x7fffc) = 0;
        *(undefined4 *)(iVar3 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar3 + 0x7fff8) = (uint)*(ushort *)(pIVar5 + 4);
      }
    }
    *(uint *)(param_1._0_4_ + 0x2c) = uVar6;
    if (param_1._0_4_ != (AIObject *)0xffffffec) {
      iVar3 = 0;
      do {
        uVar7 = CONCAT44(param_1._0_4_,param_2);
        pIVar2 = (InformationReal *)AIObject::isLinked(iVar3,uVar11,pIVar8);
        if ((char)pIVar2 == '\0') {
          if (*(int **)(param_1._0_4_ + iVar3 * 4 + 0x14) == (int *)0x0) {
LAB_085e1813:
            param_2 = (int)uVar7;
            uVar7 = uVar7 & 0xffffffff00000000;
            pIVar2 = pIVar5;
            pIVar5 = pIVar8;
          }
          else {
            uVar12 = 1;
            pIVar2 = *(InformationReal **)(param_1._0_4_ + 0x2c);
            pIVar8 = pIVar2;
            pIVar5 = (InformationReal *)param_2;
            uVar7 = (**(code **)(**(int **)(param_1._0_4_ + iVar3 * 4 + 0x14) + 0xc))
                              (*(undefined4 *)(param_1._0_4_ + iVar3 * 4 + 0x14));
            uVar11 = CONCAT44(uVar12,pIVar8);
          }
        }
        else {
          iVar9 = iVar3;
          pIVar8 = pIVar2;
          uVar7 = (**(code **)(**(int **)(param_1._0_4_ + 0x3c) + 0x98))
                            (*(undefined4 *)(param_1._0_4_ + 0x3c));
          uVar11 = CONCAT44(pIVar2,iVar9);
          param_2 = (int)uVar7;
          if ((InformationReal *)param_2 == (InformationReal *)0x0) goto LAB_085e1813;
          pIVar2 = *(InformationReal **)param_2;
          uVar13 = 1;
          uVar12 = (**(code **)(**(int **)(param_1._0_4_ + 0x3c) + 0x58))
                             (*(undefined4 *)(param_1._0_4_ + 0x3c),in_stack_00000010);
          uVar7 = (**(code **)(pIVar2 + 0xc))(param_2);
          uVar11 = CONCAT44(uVar13,uVar12);
        }
        pIVar4 = (InformationReal *)(uVar7 >> 0x20);
        pIVar8 = pIVar5;
        if ((InformationPlugIn *)uVar7 != (InformationPlugIn *)0x0) {
          Information::addPlugIn((Information *)this,(InformationPlugIn *)uVar7);
          pIVar8 = pIVar4;
          uVar11 = uVar7;
        }
        iVar3 = iVar3 + 1;
        pIVar5 = pIVar2;
      } while (iVar3 < 6);
    }
    uVar6 = *(uint *)(param_1._0_4_ + 0x2c);
  }
  return uVar6;
}

