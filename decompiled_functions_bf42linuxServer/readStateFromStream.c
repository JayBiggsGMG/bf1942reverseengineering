// Original: readStateFromStream
// Cleaned: readStateFromStream
// Address: 0x08168310


/* dice::ref2::world::TeamScore::readStateFromStream(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::ref2::world::TeamScore::readStateFromStream(TeamScore *this,BitStream *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)this = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 4) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 8) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0x10) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0x14) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0x18) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0x1c) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0x20) = uVar3;
  uVar3 = io::BitStream::readSigned(param_1,4);
  *(undefined4 *)(this + 0x48) = uVar3;
  if (param_1[0x20] == (BitStream)0x0) {
    uVar3 = 1;
  }
  else {
    formatString((ref2 *)local_2c,"Error reading stateToStream",extraout_ECX,extraout_ECX);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return uVar3;
}

