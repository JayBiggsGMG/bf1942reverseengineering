// Original: createInformationPlugIn
// Cleaned: createInformationPlugIn
// Address: 0x085DBBE0


/* dice::bf::ai::AIObjectControlInfo3d::createInformationPlugIn(unsigned int, bool) */

undefined4 * __thiscall
dice::bf::ai::AIObjectControlInfo3d::createInformationPlugIn
          (AIObjectControlInfo3d *this,uint param_1,bool param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined1 *puVar4;
  allocator *paVar5;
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
    puVar2 = (undefined4 *)MemoryPool::allocate((MemoryPool *)IPIControlInfo3d::s_pool,8);
    puVar2[1] = uVar3;
    *puVar2 = &PTR__IPIControlInfo3d_0870e750;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar5 = local_12c;
      puVar4 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar5);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar4,paVar5,uVar3);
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

