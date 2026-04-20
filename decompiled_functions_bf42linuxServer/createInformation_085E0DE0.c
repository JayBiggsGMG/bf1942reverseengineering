// Original: createInformation
// Cleaned: createInformation
// Address: 0x085E0DE0


/* dice::bf::ai::AIObjectSecondaryReal::createInformation(double, int) */

uint __thiscall
dice::bf::ai::AIObjectSecondaryReal::createInformation
          (AIObjectSecondaryReal *this,double param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  string *this_00;
  undefined4 uVar3;
  InformationPlugIn *pIVar4;
  Debug *this_01;
  Debug *pDVar5;
  undefined4 extraout_ECX;
  Debug *extraout_ECX_00;
  Debug *pDVar6;
  Debug *extraout_ECX_01;
  Debug *extraout_ECX_02;
  Debug *extraout_ECX_03;
  int iVar7;
  undefined4 extraout_EDX;
  uint uVar8;
  Debug *pDVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  Debug *pDVar12;
  Information *local_17c;
  byte local_175;
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  Debug local_11c [16];
  ostream local_10c [236];
  float local_20;
  
  uVar8 = *(uint *)(this + param_2 * 4 + 0x2c);
  if (((uVar8 & 0xffff) == 0) ||
     (iVar7 = *informationManager + (uVar8 & 0xffff) * 8,
     (uint)*(ushort *)(iVar7 + -2) != uVar8 >> 0x10)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + -8);
  }
  if (iVar7 == 0) {
    if (*(int *)(this + 8) == param_2) {
      this_00 = (string *)0x3c;
      local_17c = (Information *)MemoryPool::allocate((MemoryPool *)InformationReal::s_pool,0x3c);
      local_20 = (float)param_1;
      iVar7 = *(int *)(this + 0x38);
      this_01 = *(Debug **)(iVar7 + 0x10);
      InformationReal::InformationReal
                ((InformationReal *)local_17c,(AIObject *)this,*(uint *)(iVar7 + 8),
                 *(float *)(iVar7 + 0x14),local_20,(float)this_01);
      if (local_17c == (Information *)0x0) {
        this_00 = local_12c;
        uVar3 = extraout_EDX;
        std::string::string(this_00,"",local_13c);
        paVar11 = local_15c;
        puVar10 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar11);
        ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,this_00,puVar10,paVar11,uVar3);
        std::operator<<(local_10c,"AI::Allocation failed");
        this_01 = (Debug *)local_16c;
        ref2::Debug::~Debug(local_11c);
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        std::string::~string(this_00);
      }
      local_175 = 1;
    }
    else {
      this_00 = (string *)MemoryPool::allocate((MemoryPool *)InformationKnown::s_pool,0x98);
      iVar7 = *(int *)(this + 0x38);
      local_20 = (float)param_1;
      InformationKnown::InformationKnown
                ((InformationKnown *)this_00,(AIObject *)this,*(uint *)(iVar7 + 8),local_20,
                 *(float *)(iVar7 + 0xc),*(float *)(iVar7 + 0x14),*(float *)(iVar7 + 0x10),param_2);
      this_01 = (Debug *)this;
      if (this_00 == (string *)0x0) {
        uVar3 = extraout_ECX;
        std::string::string(local_16c,"",local_15c);
        paVar11 = local_13c;
        puVar10 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar11);
        this_01 = local_11c;
        ref2::Debug::Debug(this_01,4,(string *)local_14c,0,local_16c,puVar10,paVar11,uVar3);
        std::operator<<(local_10c,"AI::Allocation failed");
        ref2::Debug::~Debug(this_01);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(local_16c);
      }
      local_175 = 0;
      local_17c = (Information *)this_00;
    }
    iVar7 = *informationManager;
    uVar8 = *(uint *)(iVar7 + 0x7fff8);
    if ((int)uVar8 < 1) {
      uVar8 = 0;
    }
    else {
      this_01 = (Debug *)(iVar7 + -8 + uVar8 * 8);
      *(Information **)this_01 = local_17c;
      uVar8 = (uint)*(ushort *)(this_01 + 6) << 0x10 | uVar8;
      if (*(int *)(iVar7 + 0x7fffc) == *(int *)(iVar7 + 0x7fff8)) {
        *(undefined4 *)(iVar7 + 0x7fffc) = 0;
        *(undefined4 *)(iVar7 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar7 + 0x7fff8) = (uint)*(ushort *)(this_01 + 4);
      }
    }
    *(uint *)(this + param_2 * 4 + 0x2c) = uVar8;
    pDVar5 = (Debug *)param_2;
    pDVar12 = this_01;
    uVar3 = (**(code **)(**(int **)(this + 0x44) + 0x58))
                      (*(undefined4 *)(this + 0x44),param_2,this_01,this_01);
    if (this != (AIObjectSecondaryReal *)0xffffffec) {
      pDVar9 = (Debug *)0x0;
      do {
        cVar2 = AIObject::isLinked(pDVar9,pDVar5,this_01,pDVar12);
        if (cVar2 == '\0') {
          pDVar6 = extraout_ECX_00;
          if (*(int **)(this + (int)pDVar9 * 4 + 0x14) == (int *)0x0) {
LAB_085e0f3c:
            pIVar4 = (InformationPlugIn *)0x0;
          }
          else {
            this_01 = (Debug *)(uint)local_175;
            this_00 = *(string **)(this + param_2 * 4 + 0x2c);
            pDVar5 = (Debug *)this_00;
            pDVar12 = (Debug *)this;
            pIVar4 = (InformationPlugIn *)
                     (**(code **)(**(int **)(this + (int)pDVar9 * 4 + 0x14) + 0xc))
                               (*(undefined4 *)(this + (int)pDVar9 * 4 + 0x14));
            pDVar6 = extraout_ECX_01;
          }
        }
        else {
          pDVar5 = pDVar9;
          this_01 = (Debug *)this_00;
          pDVar12 = (Debug *)this_00;
          this_00 = (string *)
                    (**(code **)(**(int **)(this + 0x44) + 0x98))(*(undefined4 *)(this + 0x44));
          pDVar6 = extraout_ECX_02;
          if (this_00 == (string *)0x0) goto LAB_085e0f3c;
          iVar7 = *(int *)this_00;
          this_01 = (Debug *)(uint)local_175;
          pDVar12 = extraout_ECX_02;
          pDVar5 = (Debug *)(**(code **)(**(int **)(this + 0x44) + 0x58))
                                      (*(undefined4 *)(this + 0x44),param_2);
          pIVar4 = (InformationPlugIn *)(**(code **)(iVar7 + 0xc))(this_00);
          pDVar6 = extraout_ECX_03;
        }
        uVar3 = 0;
        if (pIVar4 != (InformationPlugIn *)0x0) {
          pDVar12 = pDVar6;
          uVar3 = Information::addPlugIn(local_17c,pIVar4);
          pDVar5 = (Debug *)pIVar4;
          this_01 = pDVar6;
        }
        pDVar9 = pDVar9 + 1;
      } while ((int)pDVar9 < 6);
    }
    local_20 = (float)param_1;
    (**(code **)(*(int *)local_17c + 0xc))(local_17c,local_20,uVar3,uVar3);
    uVar8 = *(uint *)(this + param_2 * 4 + 0x2c);
  }
  return uVar8;
}

