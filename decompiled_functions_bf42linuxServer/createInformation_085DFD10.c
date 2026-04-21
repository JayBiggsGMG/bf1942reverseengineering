// Original: createInformation
// Cleaned: createInformation
// Address: 0x085DFD10


/* dice::bf::ai::AIObjectReal::createInformation(double, int) */

uint __thiscall
dice::bf::ai::AIObjectReal::createInformation(AIObjectReal *this,double param_1,int param_2)

{
  undefined8 uVar1;
  char cVar2;
  AIObjectReal AVar3;
  uint uVar4;
  undefined4 *puVar5;
  allocator *extraout_ECX;
  int iVar6;
  allocator *paVar7;
  allocator *paVar8;
  allocator *extraout_EDX;
  allocator *unaff_EBX;
  string *psVar9;
  string *psVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  Information *local_174;
  byte local_16d;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar4 = *(uint *)(this + param_2 * 4 + 0x2c);
  if (((uVar4 & 0xffff) == 0) ||
     (unaff_EBX = (allocator *)(*informationManager + (uVar4 & 0xffff) * 8),
     (uint)*(ushort *)(unaff_EBX + -2) != uVar4 >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(unaff_EBX + -8);
  }
  if (iVar6 == 0) {
    if (*(int *)(this + 8) == param_2) {
      paVar13 = unaff_EBX;
      local_174 = (Information *)MemoryPool::allocate((MemoryPool *)InformationReal::s_pool,0x3c);
      iVar6 = *(int *)(this + 0x38);
      psVar10 = *(string **)(iVar6 + 0x10);
      InformationReal::InformationReal
                ((InformationReal *)local_174,(AIObject *)this,*(uint *)(iVar6 + 8),
                 *(float *)(iVar6 + 0x14),(float)param_1,(float)psVar10);
      psVar9 = (string *)local_174;
      if (local_174 == (Information *)0x0) {
        psVar9 = local_15c;
        paVar13 = extraout_ECX;
        std::string::string(psVar9,"",local_14c);
        unaff_EBX = local_12c;
        puVar12 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",unaff_EBX);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar9,puVar12,unaff_EBX,paVar13);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        psVar10 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(psVar9);
      }
      local_16d = 1;
      AVar3 = (AIObjectReal)(**(code **)(*(int *)this + 0x6c))(this,psVar10,unaff_EBX,paVar13);
      this[0xc] = AVar3;
    }
    else {
      local_174 = (Information *)MemoryPool::allocate((MemoryPool *)InformationKnown::s_pool,0x98);
      iVar6 = *(int *)(this + 0x38);
      unaff_EBX = *(allocator **)(iVar6 + 0x10);
      psVar10 = *(string **)(iVar6 + 0x14);
      paVar13 = (allocator *)param_2;
      InformationKnown::InformationKnown
                ((InformationKnown *)local_174,(AIObject *)this,*(uint *)(iVar6 + 8),(float)param_1,
                 *(float *)(iVar6 + 0xc),(float)psVar10,(float)unaff_EBX,param_2);
      psVar9 = (string *)param_2;
      if (local_174 == (Information *)0x0) {
        psVar9 = local_15c;
        paVar13 = (allocator *)param_2;
        std::string::string(psVar9,"",local_14c);
        unaff_EBX = local_12c;
        puVar12 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",unaff_EBX);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar9,puVar12,unaff_EBX,paVar13);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        psVar10 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(psVar9);
      }
      local_16d = 0;
    }
    uVar1 = CONCAT44(unaff_EBX,psVar10);
    paVar8 = *(allocator **)(this + param_2 * 4 + 0x2c);
    if (paVar8 == (allocator *)0xffffffff) {
      iVar6 = *informationManager;
      uVar4 = *(uint *)(iVar6 + 0x7fff8);
      if ((int)uVar4 < 1) {
        psVar10 = (string *)0x0;
      }
      else {
        puVar5 = (undefined4 *)(iVar6 + -8 + uVar4 * 8);
        *puVar5 = local_174;
        psVar10 = (string *)((uint)*(ushort *)((int)puVar5 + 6) << 0x10 | uVar4);
        psVar9 = psVar10;
        if (*(int *)(iVar6 + 0x7fffc) == *(int *)(iVar6 + 0x7fff8)) {
          *(undefined4 *)(iVar6 + 0x7fffc) = 0;
          *(undefined4 *)(iVar6 + 0x7fff8) = 0;
        }
        else {
          *(uint *)(iVar6 + 0x7fff8) = (uint)*(ushort *)(puVar5 + 1);
        }
      }
      *(string **)(this + param_2 * 4 + 0x2c) = psVar10;
      paVar8 = (allocator *)param_2;
    }
    else if (((uint)paVar8 & 0xffff) != 0) {
      paVar7 = (allocator *)((uint)paVar8 >> 0x10);
      iVar6 = *informationManager + ((uint)paVar8 & 0xffff) * 8;
      paVar8 = paVar7;
      if ((allocator *)(uint)*(ushort *)(iVar6 + -2) == paVar7) {
        *(Information **)(iVar6 + -8) = local_174;
      }
    }
    if (this != (AIObjectReal *)0xffffffec) {
      iVar6 = 0;
      do {
        if (*(int **)(this + iVar6 * 4 + 0x14) != (int *)0x0) {
          uVar4 = (uint)local_16d;
          psVar9 = *(string **)(this + param_2 * 4 + 0x2c);
          psVar10 = psVar9;
          paVar13 = paVar8;
          uVar11 = (**(code **)(**(int **)(this + iVar6 * 4 + 0x14) + 0xc))
                             (*(undefined4 *)(this + iVar6 * 4 + 0x14),psVar9,uVar4,paVar8);
          paVar8 = (allocator *)((ulonglong)uVar11 >> 0x20);
          uVar1 = CONCAT44(uVar4,psVar10);
          if ((InformationPlugIn *)uVar11 != (InformationPlugIn *)0x0) {
            paVar13 = paVar8;
            Information::addPlugIn(local_174,(InformationPlugIn *)uVar11);
            paVar8 = extraout_EDX;
            uVar1 = uVar11;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 6);
    }
    cVar2 = (**(code **)(*(int *)this + 0x6c))(this,uVar1,paVar13);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*(int *)this + 0xc0))(this);
      psVar9 = (string *)param_2;
      puVar5 = (undefined4 *)
               (**(code **)(*IAIEnvironment::instance + 0xdc))
                         (IAIEnvironment::instance,param_2,uVar4 >> 3 & 1);
      (**(code **)*puVar5)(puVar5,*(undefined4 *)(this + param_2 * 4 + 0x2c));
    }
    (**(code **)(*(int *)local_174 + 0xc))(local_174,(float)param_1,psVar9,psVar9);
    uVar4 = *(uint *)(this + param_2 * 4 + 0x2c);
  }
  return uVar4;
}

