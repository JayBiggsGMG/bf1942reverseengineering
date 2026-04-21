/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringNetworkable::setNetUpdate
 * Entry: 0007a7cc
 * Naming: semantic
 */


/* dice::ref2::world::SpringNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::SpringNetworkable::setNetUpdate
               (double param_1_00,int param_1,BitStream *param_3,undefined8 param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [168];
  
  uVar2 = io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x60);
  local_120 = 0;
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
    uVar6 = 0;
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
    uVar6 = uVar4 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar6;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar4 != uVar6) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar6 * 0x24),
            (void *)(*(int *)(param_1 + 0x4c) + uVar4 * 0x24),0x24);
  }
  iVar3 = uVar6 * 0x24;
  *(float *)(*(int *)(param_1 + 0x4c) + iVar3) = (float)param_1_00;
  io::BitStream::readBits(param_3,&local_120,1,1);
  local_120 = local_120 << 0x18 | (local_120 >> 8 & 0xff) << 0x10 | (local_120 >> 0x10 & 0xff) << 8
              | local_120 >> 0x18;
  if (local_120 != 0) {
    local_110 = 0.0;
    local_10c = 0.0;
    local_108 = 0.0;
    io::BitStream::readHighCompressedVector((Vec3 *)&local_11c,0.002);
    iVar5 = *(int *)(param_1 + 0x4c) + iVar3;
    *(undefined4 *)(iVar5 + 8) = local_11c;
    *(undefined4 *)(iVar5 + 0xc) = local_118;
    *(undefined4 *)(iVar5 + 0x10) = local_114;
    local_f8 = 0.0;
    local_f4 = 0.0;
    local_f0 = 0.0;
    io::BitStream::readHighCompressedVector((Vec3 *)&local_104,0.002);
    iVar5 = *(int *)(param_1 + 0x4c) + iVar3;
    *(undefined4 *)(iVar5 + 0x14) = local_104;
    *(undefined4 *)(iVar5 + 0x18) = local_100;
    *(undefined4 *)(iVar5 + 0x1c) = local_fc;
  }
  if (param_3[0x20] == (BitStream)0x0) {
    iVar5 = io::BitStream::getBitPosition(param_3);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
    if ((((param_5 != '\0') && (local_120 != 0)) && (iVar1 != 0)) && (globalUseSpringFix != '\0')) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x68))
                (*(int **)(param_1 + 0x3c),*(int *)(param_1 + 0x4c) + iVar3 + 8);
      iVar5 = *(int *)(param_1 + 0x4c) + iVar3;
      uVar2 = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar1 + 0xc4) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar1 + 200) = uVar2;
      *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar3 + 0x20);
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


