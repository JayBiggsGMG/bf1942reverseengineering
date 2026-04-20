// Original: createInformationPlugIn
// Cleaned: createInformationPlugIn
// Address: 0x085DBF50


/* dice::bf::ai::AIObjectCover::createInformationPlugIn(unsigned int, bool) */

IPICover * dice::bf::ai::AIObjectCover::createInformationPlugIn(uint param_1,bool param_2)

{
  int iVar1;
  IPICover *this;
  undefined4 extraout_ECX;
  Information *pIVar2;
  uint3 in_stack_00000009;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((_param_2 & 0xffff) != 0) {
    iVar1 = *informationManager + (_param_2 & 0xffff) * 8;
    if ((uint3)*(ushort *)(iVar1 + -2) == in_stack_00000009 >> 8) {
      pIVar2 = *(Information **)(iVar1 + -8);
      goto LAB_085dbf89;
    }
  }
  pIVar2 = (Information *)0x0;
LAB_085dbf89:
  this = (IPICover *)MemoryPool::allocate((MemoryPool *)IPICover::s_pool,0xc);
  IPICover::IPICover(this,pIVar2);
  if (this == (IPICover *)0x0) {
    uVar5 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar4 = local_12c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  return this;
}

