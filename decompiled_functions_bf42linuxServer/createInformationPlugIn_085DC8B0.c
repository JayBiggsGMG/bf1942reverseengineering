// Original: createInformationPlugIn
// Cleaned: createInformationPlugIn
// Address: 0x085DC8B0


/* dice::bf::ai::AIObjectMobile::createInformationPlugIn(unsigned int, bool) */

IPIMobileReal * __thiscall
dice::bf::ai::AIObjectMobile::createInformationPlugIn
          (AIObjectMobile *this,uint param_1,bool param_2)

{
  int iVar1;
  IPIMobileReal *this_00;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  Information *pIVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((param_1 & 0xffff) != 0) {
    iVar1 = *informationManager + (param_1 & 0xffff) * 8;
    if ((uint)*(ushort *)(iVar1 + -2) == param_1 >> 0x10) {
      pIVar3 = *(Information **)(iVar1 + -8);
      goto LAB_085dc8f2;
    }
  }
  pIVar3 = (Information *)0x0;
LAB_085dc8f2:
  if (param_2) {
    this_00 = (IPIMobileReal *)MemoryPool::allocate((MemoryPool *)IPIMobileReal::s_pool,8);
    IPIMobileReal::IPIMobileReal(this_00,pIVar3);
    uVar2 = extraout_ECX;
  }
  else {
    this_00 = (IPIMobileReal *)MemoryPool::allocate((MemoryPool *)IPIMobileKnown::s_pool,0x3c);
    IPIMobileKnown::IPIMobileKnown((IPIMobileKnown *)this_00,pIVar3);
    uVar2 = extraout_ECX_00;
  }
  if (this_00 == (IPIMobileReal *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar4,paVar5,uVar2);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  return this_00;
}

