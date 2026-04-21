/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::setNetUpdate
 * Entry: 0006b3ec
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::FireArmsNetworkable::setNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar4;
  ulonglong uVar3;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [160];
  
  uVar5 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x2a8);
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = *(int *)(iVar2 + 0x4c);
  local_ec = 0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    param_4 = '\x01';
  }
  if (param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar9 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 0x10) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    uVar6 = *(uint *)(param_1 + 0x28);
    uVar9 = uVar6 + 1 & 0xf;
    *(uint *)(param_1 + 0x28) = uVar9;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if (uVar6 != uVar9) {
    _memcpy((void *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc),
            (void *)(*(int *)(param_1 + 0x4c) + uVar6 * 0xc),0xc);
  }
  io::BitStream::readBits(param_2,&local_ec,2,1);
  uVar4 = local_ec << 0x18 | (local_ec >> 8 & 0xff) << 0x10 | (local_ec >> 0x10 & 0xff) << 8 |
          local_ec >> 0x18;
  uVar6 = local_ec & 0x1000000;
  local_ec = uVar4;
  if (uVar6 != 0) {
    iVar7 = io::BitStream::readUnsigned(param_2,0,*(int *)(iVar1 + 0x2a0) + 1);
    *(int *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc) = iVar7 + -1;
  }
  if ((local_ec & 2) != 0) {
    iVar7 = io::BitStream::readUnsigned(param_2,0,*(int *)(iVar1 + 0x2ac) + 1);
    *(int *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc + 4) = iVar7 + -1;
  }
  if (param_2[0x20] != (BitStream)0x0) {
    std::string::string(asStack_e4,"");
    std::string::string(asStack_d8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_e4,0,asStack_d8);
    formatString((char *)asStack_cc,"error reading data");
    std::operator<<(auStack_a0,asStack_cc);
    std::string::~string(asStack_cc);
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_d8);
    std::string::~string(asStack_e4);
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  iVar7 = io::BitStream::getBitPosition(param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar7 - *(int *)(param_1 + 0x30));
  if (local_ec != 0) {
    if ((local_ec & 2) != 0) {
      if (*(int *)(iVar1 + 0x2ac) != -1) {
        if (*(int *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc + 4) != *(int *)(iVar2 + 0x188)) {
          local_e8 = *(undefined4 *)(iVar1 + 0x2a0);
          uVar8 = (ulonglong)*(uint *)(iVar2 + 0x188);
          uVar6 = *(uint *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc + 4);
          uVar3 = (ulonglong)uVar6;
          if (uVar8 < uVar3) {
            local_f0 = (uint)local_f0._1_3_;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                      (iVar2 + 0x184,uVar3 - uVar8,&local_e8,local_f0);
          }
          else if (uVar3 < uVar8) {
            *(uint *)(iVar2 + 0x188) = uVar6;
          }
        }
      }
    }
    if (((local_ec & 1) != 0) && (*(int *)(iVar1 + 0x2a0) != -1)) {
      if (0 < *(int *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc + 4)) {
        **(undefined4 **)(iVar2 + 0x184) = *(undefined4 *)(*(int *)(param_1 + 0x4c) + uVar9 * 0xc);
        if (**(int **)(iVar2 + 0x184) < 1) {
          *(undefined1 *)(iVar2 + 0x2a5) = 1;
        }
        else {
          *(undefined1 *)(iVar2 + 0x2a6) = 1;
        }
      }
    }
  }
  return;
}


