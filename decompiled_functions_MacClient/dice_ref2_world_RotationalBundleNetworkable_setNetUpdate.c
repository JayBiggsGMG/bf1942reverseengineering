/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::setNetUpdate
 * Entry: 00075a7c
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float,
   __bool8, dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::RotationalBundleNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  uint local_f0;
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [168];
  
  uVar2 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  local_f0 = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 0x4c);
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_5 = '\x01';
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  if (iVar3 == 3) {
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar4 = *(uint *)(param_1 + 0x28);
    uVar1 = uVar4 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar4 != uVar1) {
    _memcpy((void *)(*(int *)(param_1 + 0x50) + uVar1 * 0x2c),
            (void *)(*(int *)(param_1 + 0x50) + uVar4 * 0x2c),0x2c);
  }
  iVar3 = uVar1 * 0x2c;
  *(float *)(*(int *)(param_1 + 0x50) + iVar3) = (float)param_1_00;
  io::BitStream::readBits(param_3,&local_f0,7,1);
  uVar1 = local_f0 << 0x18 | (local_f0 >> 8 & 0xff) << 0x10 | (local_f0 >> 0x10 & 0xff) << 8 |
          local_f0 >> 0x18;
  uVar4 = local_f0 & 0x1000000;
  local_f0 = uVar1;
  if (uVar4 != 0) {
    iVar6 = *(int *)(param_1 + 0x50);
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,180.0);
    *(float *)(iVar6 + iVar3 + 0x10) = (float)dVar7;
  }
  if ((local_f0 & 2) != 0) {
    iVar6 = *(int *)(param_1 + 0x50);
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,180.0);
    *(float *)(iVar6 + iVar3 + 0x14) = (float)dVar7;
  }
  if ((local_f0 & 4) != 0) {
    iVar6 = *(int *)(param_1 + 0x50);
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,180.0);
    *(float *)(iVar6 + iVar3 + 0x18) = (float)dVar7;
  }
  if ((local_f0 & 8) != 0) {
    dVar7 = (double)_fabs((double)*(float *)(iVar5 + 0x1b4));
    iVar6 = *(int *)(param_1 + 0x50);
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,(float)dVar7 * 16.0);
    *(float *)(iVar6 + iVar3 + 4) = (float)dVar7;
  }
  if ((local_f0 & 0x10) != 0) {
    dVar7 = (double)_fabs((double)*(float *)(iVar5 + 0x1b8));
    iVar6 = *(int *)(param_1 + 0x50);
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,(float)dVar7 * 16.0);
    *(float *)(iVar6 + iVar3 + 8) = (float)dVar7;
  }
  if ((local_f0 & 0x20) != 0) {
    dVar7 = (double)_fabs((double)*(float *)(iVar5 + 0x1bc));
    iVar5 = *(int *)(param_1 + 0x50);
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,(float)dVar7 * 16.0);
    *(float *)(iVar5 + iVar3 + 0xc) = (float)dVar7;
  }
  if ((local_f0 & 0x40) != 0) {
    dVar7 = (double)io::BitStream::readSignedFloat(param_3,0x10,41.0);
    *(float *)(*(int *)(param_1 + 0x50) + iVar3 + 0x1c) = (float)dVar7;
  }
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 0x10);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 0x10) = (float)dVar8;
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 0x14);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 0x14) = (float)dVar8;
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 0x18);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 0x18) = (float)dVar8;
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 4);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 4) = (float)dVar8;
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 8);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 8) = (float)dVar8;
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 0xc);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 0xc) = (float)dVar8;
  iVar5 = *(int *)(param_1 + 0x50) + iVar3;
  dVar8 = (double)*(float *)(iVar5 + 0x1c);
  dVar7 = (double)_fabs(dVar8);
  if ((float)dVar7 < 0.001) {
    dVar8 = 0.0;
  }
  *(float *)(iVar5 + 0x1c) = (float)dVar8;
  if (param_3[0x20] == (BitStream)0x0) {
    iVar5 = io::BitStream::getBitPosition(param_3);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
    if (param_5 != '\0') {
      iVar5 = *(int *)(param_1 + 0x3c);
      iVar6 = *(int *)(param_1 + 0x50) + iVar3;
      uVar2 = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar5 + 0x11c) = uVar2;
      *(undefined4 *)(iVar5 + 0x120) = *(undefined4 *)(iVar6 + 0xc);
      iVar5 = *(int *)(param_1 + 0x3c);
      iVar6 = *(int *)(param_1 + 0x50) + iVar3;
      uVar2 = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar5 + 0x10c) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar5 + 0x110) = uVar2;
      *(undefined4 *)(iVar5 + 0x114) = *(undefined4 *)(iVar6 + 0x18);
      iVar5 = *(int *)(param_1 + 0x3c);
      iVar6 = *(int *)(param_1 + 0x50) + iVar3;
      uVar2 = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar5 + 0x13c) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar5 + 0x140) = uVar2;
      *(undefined4 *)(iVar5 + 0x144) = *(undefined4 *)(iVar6 + 0x28);
      if ((local_f0 & 0x40) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x134) =
             *(undefined4 *)(*(int *)(param_1 + 0x50) + iVar3 + 0x1c);
      }
      RotationalBundle::setState(*(RotationalBundle **)(param_1 + 0x3c));
    }
  }
  else {
    std::string::string(asStack_ec,"");
    std::string::string(asStack_e0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_ec,0,asStack_e0);
    formatString((char *)asStack_d4,"error reading data");
    std::operator<<(auStack_a8,asStack_d4);
    std::string::~string(asStack_d4);
    Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_ec);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  return;
}


