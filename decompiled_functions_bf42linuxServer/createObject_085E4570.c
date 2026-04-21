// Original: createObject
// Cleaned: createObject
// Address: 0x085E4570


/* dice::bf::ai::AITemplate::createObject(int, dice::ref2::world::IObject*) */

AIObjectPrimaryShared * __thiscall
dice::bf::ai::AITemplate::createObject(AITemplate *this,int param_1,IObject *param_2)

{
  int *piVar1;
  AIObjectSecondaryReal *this_00;
  undefined4 uVar2;
  AIObjectSecondaryReal *extraout_ECX;
  AIObjectSecondaryReal *pAVar3;
  AIObjectSecondaryReal *extraout_ECX_00;
  AIObjectSecondaryReal *extraout_ECX_01;
  AIObjectSecondaryReal *extraout_ECX_02;
  AIObjectSecondaryReal *extraout_ECX_03;
  AIObjectSecondaryReal *extraout_ECX_04;
  AIObjectSecondaryReal *extraout_ECX_05;
  AIObjectSecondaryReal *extraout_ECX_06;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (this[0x19] == (AITemplate)0x0) {
    if (this[0x18] == (AITemplate)0x0) {
      this_00 = (AIObjectSecondaryReal *)
                MemoryPool::allocate((MemoryPool *)AIObjectPrimaryReal::s_pool,0x50);
      AIObjectPrimaryReal::AIObjectPrimaryReal((AIObjectPrimaryReal *)this_00,this,param_1,param_2);
      pAVar3 = extraout_ECX_02;
      if (this_00 == (AIObjectSecondaryReal *)0x0) {
        std::string::string(local_15c,"",local_14c);
        paVar7 = local_12c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar6,paVar7,pAVar3);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_15c);
        pAVar3 = extraout_ECX_03;
      }
    }
    else {
      this_00 = (AIObjectSecondaryReal *)
                MemoryPool::allocate((MemoryPool *)AIObjectPrimaryShared::s_pool,0x48);
      AIObjectPrimaryShared::AIObjectPrimaryShared
                ((AIObjectPrimaryShared *)this_00,this,param_1,param_2);
      pAVar3 = extraout_ECX;
      if (this_00 == (AIObjectSecondaryReal *)0x0) {
        std::string::string(local_11c,"",local_12c);
        paVar7 = local_14c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar6,paVar7,pAVar3);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_11c);
        pAVar3 = extraout_ECX_01;
      }
    }
  }
  else if (this[0x18] == (AITemplate)0x0) {
    this_00 = (AIObjectSecondaryReal *)
              MemoryPool::allocate((MemoryPool *)AIObjectSecondaryReal::s_pool,0x48);
    AIObjectSecondaryReal::AIObjectSecondaryReal(this_00,this,param_1,param_2);
    pAVar3 = this_00;
    if (this_00 == (AIObjectSecondaryReal *)0x0) {
      uVar2 = extraout_EDX;
      std::string::string(local_15c,"",local_14c);
      paVar7 = local_12c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar7);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar6,paVar7,uVar2);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
      pAVar3 = extraout_ECX_06;
    }
  }
  else {
    this_00 = (AIObjectSecondaryReal *)
              MemoryPool::allocate((MemoryPool *)AIObjectSecondaryShared::s_pool,0x40);
    AIObjectSecondaryShared::AIObjectSecondaryShared
              ((AIObjectSecondaryShared *)this_00,this,param_1,param_2);
    pAVar3 = extraout_ECX_04;
    if (this_00 == (AIObjectSecondaryReal *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar7 = local_12c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar7);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar6,paVar7,pAVar3);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
      pAVar3 = extraout_ECX_05;
    }
  }
  iVar4 = *(int *)this;
  iVar5 = 0;
  if (iVar4 != 0) {
    while( true ) {
      piVar1 = *(int **)(iVar4 + iVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 8))(*(undefined4 *)(iVar4 + iVar5 * 4),this_00,this,pAVar3);
        (**(code **)(*(int *)this_00 + 0x9c))(this_00,uVar2);
        pAVar3 = extraout_ECX_00;
      }
      iVar5 = iVar5 + 1;
      if (5 < iVar5) break;
      iVar4 = *(int *)this;
    }
  }
  return (AIObjectPrimaryShared *)this_00;
}

