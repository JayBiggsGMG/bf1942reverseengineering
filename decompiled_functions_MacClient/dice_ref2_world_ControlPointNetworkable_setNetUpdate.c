/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointNetworkable::setNetUpdate
 * Entry: 00069734
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float,
   __bool8, dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::ControlPointNetworkable::setNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar5;
  int iVar4;
  ulonglong uVar6;
  uint local_d0;
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  uVar2 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  local_d0 = 0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_4 = '\x01';
  }
  if (param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar3 = *(uint *)(param_1 + 0x28);
    uVar6 = (ulonglong)(uVar3 + 1) & 0xf;
    *(int *)(param_1 + 0x28) = (int)uVar6;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar3 != uVar6) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + (int)(uVar6 << 3)),
            (void *)(*(int *)(param_1 + 0x4c) + uVar3 * 8),8);
  }
  io::BitStream::readBits(param_2,&local_d0,2,1);
  uVar1 = local_d0 << 0x18 | (local_d0 >> 8 & 0xff) << 0x10 | (local_d0 >> 0x10 & 0xff) << 8 |
          local_d0 >> 0x18;
  uVar3 = local_d0 & 0x1000000;
  local_d0 = uVar1;
  if (uVar3 != 0) {
    uVar2 = io::BitStream::readSigned(param_2,4);
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + (int)(uVar6 << 3)) = uVar2;
  }
  if ((local_d0 & 2) != 0) {
    uVar5 = io::BitStream::readBool(param_2);
    *(undefined1 *)(*(int *)(param_1 + 0x4c) + (int)(uVar6 << 3) + 4) = uVar5;
  }
  if (param_2[0x20] != (BitStream)0x0) {
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_cc,0,asStack_c0);
    formatString((char *)asStack_b4,"read error");
    std::operator<<(auStack_88,asStack_b4);
    std::string::~string(asStack_b4);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  iVar4 = io::BitStream::getBitPosition(param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  if (local_d0 != 0) {
    if ((local_d0 & 1) != 0) {
      ControlPoint::setTeam
                (*(ControlPoint **)(param_1 + 0x50),
                 *(uint *)(*(int *)(param_1 + 0x4c) + (int)(uVar6 << 3)));
    }
    if ((local_d0 & 2) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x180) =
           *(undefined1 *)(*(int *)(param_1 + 0x4c) + (int)(uVar6 << 3) + 4);
    }
  }
  return;
}


