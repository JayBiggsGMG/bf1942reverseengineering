/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setNetUpdate
 * Entry: 0054934c
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::bf::BFPlayer::setNetUpdate
               (double param_1_00,BFPlayer *param_1,BitStream *param_3,undefined8 param_4,
               char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar7;
  undefined2 uVar6;
  BFPlayer BVar8;
  int iVar4;
  int *piVar5;
  int iVar9;
  uint local_f0;
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  undefined1 auStack_a8 [120];
  undefined4 local_30;
  undefined4 uStack_2c;
  
  uVar2 = ref2::io::BitStream::getBitPosition(param_3);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  local_f0 = 0;
  if (param_1[0x25] != (BFPlayer)0x0) {
    param_1[0x25] = (BFPlayer)0x0;
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1U & 0xf;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    }
    uVar3 = *(uint *)(param_1 + 0x30);
    uVar1 = uVar3 + 1 & 0xf;
    *(uint *)(param_1 + 0x30) = uVar1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  if (uVar3 != uVar1) {
    _memcpy((void *)(*(int *)(param_1 + 0x188) + uVar1 * 0x58),
            (void *)(*(int *)(param_1 + 0x188) + uVar3 * 0x58),0x58);
  }
  iVar9 = uVar1 * 0x58;
  *(float *)(*(int *)(param_1 + 0x188) + iVar9) = (float)param_1_00;
  ref2::io::BitStream::readBits(param_3,&local_f0,0x18,1);
  uVar1 = local_f0 << 0x18 | (local_f0 >> 8 & 0xff) << 0x10 | (local_f0 >> 0x10 & 0xff) << 8 |
          local_f0 >> 0x18;
  uVar3 = local_f0 & 0x2000000;
  local_f0 = uVar1;
  if (uVar3 != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0x7f);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x40) = uVar2;
  }
  if ((local_f0 & 4) != 0) {
    uVar7 = ref2::io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x44) = uVar7;
  }
  if ((local_f0 & 8) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 8) = uVar2;
  }
  if ((local_f0 & 0x10) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0xc) = uVar2;
  }
  if ((local_f0 & 0x20) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x10) = uVar2;
  }
  if ((local_f0 & 0x40) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x14) = uVar2;
  }
  if ((local_f0 & 0x80) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x18) = uVar2;
  }
  if ((local_f0 & 0x100) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x1c) = uVar2;
  }
  if ((local_f0 & 0x200) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x20) = uVar2;
  }
  if ((local_f0 & 0x400) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x24) = uVar2;
  }
  if ((local_f0 & 0x800) != 0) {
    uVar2 = ref2::io::BitStream::readSigned(param_3,0x10);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x28) = uVar2;
  }
  if ((local_f0 & 0x1000) != 0) {
    uVar7 = ref2::io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x45) = uVar7;
  }
  if ((local_f0 & 0x4000) != 0) {
    uVar7 = ref2::io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x46) = uVar7;
  }
  if ((local_f0 & 0x8000) != 0) {
    uVar7 = ref2::io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x47) = uVar7;
  }
  if ((local_f0 & 0x10000) != 0) {
    uVar6 = ref2::io::BitStream::readUnsigned(param_3,0,0x3ff);
    *(undefined2 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x50) = uVar6;
  }
  if ((local_f0 & 0x2000) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0x7f);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x4c) = uVar2;
  }
  if ((local_f0 & 0x40000) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0x12);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x3c) = uVar2;
  }
  if ((local_f0 & 0x40000) != 0) {
    uVar7 = ref2::io::BitStream::readBool(param_3);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x54) = uVar7;
  }
  if ((local_f0 & 0x80000) != 0) {
    uVar7 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x52) = uVar7;
  }
  if ((local_f0 & 0x100000) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x30) = uVar2;
  }
  if ((local_f0 & 0x200000) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x34) = uVar2;
  }
  if ((local_f0 & 0x400000) != 0) {
    uVar2 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x38) = uVar2;
  }
  if ((local_f0 & 0x800000) != 0) {
    uVar7 = ref2::io::BitStream::readUnsigned(param_3,0,0xff);
    *(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x53) = uVar7;
  }
  BVar8 = (BFPlayer)ref2::io::BitStream::readBool(param_3);
  param_1[0x17c] = BVar8;
  if (param_3[0x20] != (BitStream)0x0) {
    std::string::string(asStack_ec,"");
    std::string::string(asStack_e0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_ec,0,asStack_e0);
    ref2::formatString((char *)asStack_d4,"read error");
    std::operator<<(auStack_a8,asStack_d4);
    std::string::~string(asStack_d4);
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_ec);
    *(undefined4 *)(param_3 + 0x24) = 0;
    param_3[0x20] = (BitStream)0x0;
  }
  iVar4 = ref2::io::BitStream::getBitPosition(param_3);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x38));
  if (local_f0 != 0) {
    if ((local_f0 & 2) != 0) {
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x40);
    }
    if ((local_f0 & 4) != 0) {
      param_1[0x14c] = *(BFPlayer *)(*(int *)(param_1 + 0x188) + iVar9 + 0x44);
    }
    if ((local_f0 & 0x1000) != 0) {
      setCallForMedic(param_1,*(undefined1 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x45));
    }
    if ((local_f0 & 0x4000) != 0) {
      param_1[0x160] = *(BFPlayer *)(*(int *)(param_1 + 0x188) + iVar9 + 0x46);
    }
    if ((local_f0 & 0x8000) != 0) {
      param_1[0x161] = *(BFPlayer *)(*(int *)(param_1 + 0x188) + iVar9 + 0x47);
    }
    if ((local_f0 & 8) != 0) {
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 8);
    }
    if ((local_f0 & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0xc);
    }
    if ((local_f0 & 0x20) != 0) {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x10);
    }
    if ((local_f0 & 0x40) != 0) {
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x14);
    }
    if ((local_f0 & 0x80) != 0) {
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x18);
    }
    if ((local_f0 & 0x100) != 0) {
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x1c);
    }
    if ((local_f0 & 0x800) != 0) {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x28);
    }
    if ((local_f0 & 0x200) != 0) {
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x20);
    }
    if ((local_f0 & 0x400) != 0) {
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x24);
    }
    if ((local_f0 & 0x10000) != 0) {
      *(uint *)(param_1 + 0xa4) = (uint)*(ushort *)(*(int *)(param_1 + 0x188) + iVar9 + 0x50);
    }
    if ((local_f0 & 0x2000) != 0) {
      local_30 = 0x43300000;
      uStack_2c = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x4c);
      *(float *)(param_1 + 0x9c) =
           (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0);
    }
    if ((local_f0 & 0x40000) != 0) {
      iVar4 = *(int *)(param_1 + 0x188);
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      (**(code **)(*piVar5 + 0x10))
                (piVar5,*(undefined4 *)(iVar4 + iVar9 + 0x3c),0,
                 *(undefined1 *)(iVar4 + iVar9 + 0x54));
    }
    if ((local_f0 & 0x80000) != 0) {
      *(float *)(param_1 + 400) =
           (float)((double)CONCAT44(0x43300000,
                                    (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar9 + 0x52)) -
                  4503599627370496.0);
    }
    if ((local_f0 & 0x100000) != 0) {
      *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x30);
    }
    if ((local_f0 & 0x200000) != 0) {
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x34);
    }
    if ((local_f0 & 0x400000) != 0) {
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar9 + 0x38);
    }
    if ((local_f0 & 0x800000) != 0) {
      *(uint *)(param_1 + 0x90) = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar9 + 0x53);
    }
  }
  return;
}


