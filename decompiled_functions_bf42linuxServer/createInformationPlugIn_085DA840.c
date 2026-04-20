// Original: createInformationPlugIn
// Cleaned: createInformationPlugIn
// Address: 0x085DA840


/* dice::bf::ai::AIObjectControlInfo::createInformationPlugIn(unsigned int, bool) */

undefined4 * __thiscall
dice::bf::ai::AIObjectControlInfo::createInformationPlugIn
          (AIObjectControlInfo *this,uint param_1,bool param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (((param_1 & 0xffff) == 0) ||
     (iVar1 = *informationManager + (param_1 & 0xffff) * 8,
     (uint)*(ushort *)(iVar1 + -2) != param_1 >> 0x10)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + -8);
  }
  if (param_2) {
    uVar4 = MemoryPool::allocate((MemoryPool *)IPIControlInfo::s_pool,8);
    uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
    puVar2 = (undefined4 *)uVar4;
    *puVar2 = &PTR__IPIControlInfo_0870e6c0;
    puVar2[1] = uVar3;
    if (puVar2 == (undefined4 *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar6 = local_12c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar6);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar5,paVar6,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

