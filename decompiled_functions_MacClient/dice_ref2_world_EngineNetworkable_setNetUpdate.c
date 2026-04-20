/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineNetworkable::setNetUpdate
 * Entry: 0006a4f8
 * Naming: semantic
 */


/* dice::ref2::world::EngineNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::EngineNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  EngineTemplate *this;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar7;
  uint uVar5;
  int iVar6;
  int iVar8;
  double dVar9;
  double dVar10;
  uint local_1e0;
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  undefined1 auStack_1b8 [8];
  float local_1b0;
  float local_1ac [3];
  undefined1 auStack_1a0 [8];
  float local_198;
  string asStack_194 [12];
  string asStack_188 [40];
  Debug aDStack_160 [32];
  undefined1 auStack_140 [120];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [168];
  
  local_1e0 = 0;
  uVar3 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  this = *(EngineTemplate **)(*(int *)(param_1 + 0x3c) + 0x4c);
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_5 = '\x01';
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x20))();
  if (iVar4 == 3) {
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar5 = *(uint *)(param_1 + 0x28);
    uVar1 = uVar5 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar5 != uVar1) {
    _memcpy((void *)(*(int *)(param_1 + 0x54) + uVar1 * 0x28),
            (void *)(*(int *)(param_1 + 0x54) + uVar5 * 0x28),0x28);
  }
  iVar8 = uVar1 * 0x28;
  *(float *)(*(int *)(param_1 + 0x54) + iVar8) = (float)param_1_00;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x20))
                    (*(int **)(param_1 + 0x3c),&DAT_0000c422,&DAT_0000c422);
  if (iVar4 == 0) {
    std::string::string(asStack_1dc,"");
    std::string::string(asStack_1d0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_1dc,0,asStack_1d0);
    formatString((char *)asStack_1c4,"An engine must hava a physics Engine");
    std::operator<<(auStack_140,asStack_1c4);
    std::string::~string(asStack_1c4);
    Debug::~Debug(aDStack_160);
    std::string::~string(asStack_1d0);
    std::string::~string(asStack_1dc);
  }
  io::BitStream::readBits(param_3,&local_1e0,10,1);
  uVar1 = local_1e0 << 0x18 | (local_1e0 >> 8 & 0xff) << 0x10 | (local_1e0 >> 0x10 & 0xff) << 8 |
          local_1e0 >> 0x18;
  uVar5 = local_1e0 & 0x1000000;
  local_1e0 = uVar1;
  if (uVar5 != 0) {
    uVar7 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x54) + iVar8 + 4) = uVar7;
  }
  if ((local_1e0 & 2) != 0) {
    uVar7 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x54) + iVar8 + 5) = uVar7;
  }
  if ((local_1e0 & 4) != 0) {
    uVar7 = io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x54) + iVar8 + 6) = uVar7;
  }
  if ((local_1e0 & 8) != 0) {
    uVar5 = EngineTemplate::getNumberOfGears(this);
    uVar3 = io::BitStream::readUnsigned(param_3,0,uVar5);
    *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar8 + 8) = uVar3;
  }
  dVar9 = (double)_fabs((double)*(float *)(this + 0x198));
  dVar10 = (double)(float)dVar9;
  (**(code **)(*(int *)this + 0xe8))(auStack_1b8,this);
  dVar9 = (double)_fabs((double)local_1b0);
  dVar9 = (double)(float)dVar9;
  if (dVar9 < dVar10) {
    dVar9 = dVar10;
  }
  if ((local_1e0 & 0x10) != 0) {
    dVar9 = (double)io::BitStream::readSignedFloat(param_3,0x10,(float)(dVar9 * 1.25));
    *(float *)(*(int *)(param_1 + 0x54) + iVar8 + 0x18) = (float)dVar9;
  }
  dVar9 = (double)_fabs((double)*(float *)(this + 400));
  dVar10 = (double)(float)dVar9;
  (**(code **)(*(int *)this + 0xe8))(local_1ac,this);
  dVar9 = (double)_fabs((double)local_1ac[0]);
  dVar9 = (double)(float)dVar9;
  if (dVar9 < dVar10) {
    dVar9 = dVar10;
  }
  if ((local_1e0 & 0x20) != 0) {
    dVar9 = (double)io::BitStream::readSignedFloat(param_3,0x10,(float)(dVar9 * 1.25));
    *(float *)(*(int *)(param_1 + 0x54) + iVar8 + 0x1c) = (float)dVar9;
  }
  dVar9 = (double)_fabs((double)*(float *)(this + 0x198));
  dVar10 = (double)(float)dVar9;
  (**(code **)(*(int *)this + 0xe8))(auStack_1a0,this);
  dVar9 = (double)_fabs((double)local_198);
  dVar9 = (double)(float)dVar9;
  if (dVar9 < dVar10) {
    dVar9 = dVar10;
  }
  if ((local_1e0 & 0x40) != 0) {
    dVar9 = (double)io::BitStream::readSignedFloat(param_3,0x10,(float)(dVar9 * 1.25));
    *(float *)(*(int *)(param_1 + 0x54) + iVar8 + 0x14) = (float)dVar9;
  }
  if ((local_1e0 & 0x80) != 0) {
    dVar9 = (double)io::BitStream::readSignedFloat(param_3,0xc,1.25);
    *(float *)(*(int *)(param_1 + 0x54) + iVar8 + 0x20) = (float)dVar9;
  }
  if ((local_1e0 & 0x100) != 0) {
    dVar9 = (double)io::BitStream::readSignedFloat(param_3,0xc,1.25);
    *(float *)(*(int *)(param_1 + 0x54) + iVar8 + 0x24) = (float)dVar9;
  }
  if ((local_1e0 & 0x200) != 0) {
    dVar9 = (double)io::BitStream::readSignedFloat(param_3,0xc,1.25);
    *(float *)(*(int *)(param_1 + 0x54) + iVar8 + 0x10) = (float)dVar9;
  }
  io::BitStream::readUnsigned(param_3,0x20);
  if (param_3[0x20] == (BitStream)0x0) {
    iVar6 = io::BitStream::getBitPosition(param_3);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar6 - *(int *)(param_1 + 0x30));
    if ((local_1e0 & 1) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x14a) =
           *(undefined1 *)(*(int *)(param_1 + 0x54) + iVar8 + 4);
    }
    if ((local_1e0 & 2) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x14b) =
           *(undefined1 *)(*(int *)(param_1 + 0x54) + iVar8 + 5);
    }
    if ((local_1e0 & 4) != 0) {
      *(undefined1 *)(iVar4 + 0xb4) = *(undefined1 *)(*(int *)(param_1 + 0x54) + iVar8 + 6);
    }
    if ((local_1e0 & 8) != 0) {
      *(undefined4 *)(iVar4 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar8 + 8);
    }
    if (((local_1e0 & 0x10) != 0) || ((local_1e0 & 0x20) != 0)) {
      iVar2 = *(int *)(param_1 + 0x54) + iVar8;
      iVar6 = *(int *)(param_1 + 0x50);
      uVar3 = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar6 + 0x10c) = *(undefined4 *)(iVar2 + 0x1c);
      *(float *)(iVar6 + 0x110) = 0.0;
      *(undefined4 *)(iVar6 + 0x114) = uVar3;
    }
    if ((local_1e0 & 0x40) != 0) {
      iVar6 = *(int *)(param_1 + 0x50);
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar8 + 0x14);
      *(float *)(iVar6 + 0x118) = 0.0;
      *(float *)(iVar6 + 0x11c) = 0.0;
      *(undefined4 *)(iVar6 + 0x120) = uVar3;
    }
    if ((local_1e0 & 0x80) != 0) {
      *(undefined4 *)(iVar4 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar8 + 0x20);
    }
    if ((local_1e0 & 0x100) != 0) {
      *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar8 + 0x24);
    }
    if ((local_1e0 & 0x200) != 0) {
      *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar8 + 0x10);
    }
  }
  else {
    std::string::string(asStack_194,"");
    std::string::string(asStack_1d0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_194,0,asStack_1d0);
    formatString((char *)asStack_188,"error reading data");
    std::operator<<(auStack_a8,asStack_188);
    std::string::~string(asStack_188);
    Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_1d0);
    std::string::~string(asStack_194);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  return;
}


