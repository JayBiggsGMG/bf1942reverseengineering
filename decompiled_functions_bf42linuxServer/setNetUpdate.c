// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0805AAB0


/* dice::bf::BFPlayer::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::bf::BFPlayer::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int iVar1;
  BitStream BVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined3 in_stack_0000000d;
  uint local_174;
  uint local_170 [5];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  uVar5 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  local_170[0] = 0;
  if (param_1[0x25] != (BitStream)0x0) {
    param_1[0x25] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x2c);
  if (iVar8 == 0) {
    uVar7 = 0;
    local_174 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  else {
    if (iVar8 == 0x10) {
      iVar8 = 0xf;
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x2c) = 0xf;
    }
    uVar7 = *(uint *)(param_1 + 0x30);
    local_174 = uVar7 + 1 & 0xf;
    *(int *)(param_1 + 0x2c) = iVar8 + 1;
    *(uint *)(param_1 + 0x30) = local_174;
  }
  if (uVar7 != local_174) {
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x170) + uVar7 * 0x58);
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x170) + local_174 * 0x58);
    for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  iVar8 = local_174 * 0x58;
  *(undefined4 *)(*(int *)(param_1 + 0x170) + iVar8) = _param_3;
  ref2::io::BitStream::readBits((BitStream *)param_2,local_170,0x18);
  if ((local_170[0] & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0x7f);
    *(undefined4 *)(iVar1 + 0x40 + iVar8) = uVar5;
  }
  if ((local_170[0] & 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar1 + 0x44 + iVar8) = uVar3;
  }
  if ((local_170[0] & 8) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 8 + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x10) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0xc + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x20) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0x10 + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x40) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0x14 + iVar8) = uVar5;
  }
  if ((char)local_170[0] < '\0') {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0x18 + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x100) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0x1c + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x200) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0x20 + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x400) != 0) {
    iVar1 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar1 + 0x24 + iVar8) = uVar5;
  }
  if ((local_170[0] & 0x800) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readSigned((BitStream *)param_2,0x10);
    *(undefined4 *)(iVar8 + 0x28 + local_174 * 0x58) = uVar5;
  }
  if ((local_170[0] & 0x1000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar8 + 0x45 + local_174 * 0x58) = uVar3;
  }
  if ((local_170[0] & 0x4000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar8 + 0x46 + local_174 * 0x58) = uVar3;
  }
  if ((short)local_170[0] < 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar8 + 0x47 + local_174 * 0x58) = uVar3;
  }
  if ((local_170[0] & 0x10000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar4 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0x3ff);
    *(undefined2 *)(iVar8 + 0x50 + local_174 * 0x58) = uVar4;
  }
  if ((local_170[0] & 0x2000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0x7f);
    *(undefined4 *)(iVar8 + 0x4c + local_174 * 0x58) = uVar5;
  }
  if ((local_170[0] & 0x40000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0x12);
    *(undefined4 *)(iVar8 + 0x3c + local_174 * 0x58) = uVar5;
  }
  if ((local_170[0] & 0x40000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readBool((BitStream *)param_2);
    *(undefined1 *)(iVar8 + 0x54 + local_174 * 0x58) = uVar3;
  }
  if ((local_170[0] & 0x80000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined1 *)(iVar8 + 0x52 + local_174 * 0x58) = uVar3;
  }
  if ((local_170[0] & 0x100000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar8 + 0x30 + local_174 * 0x58) = uVar5;
  }
  if ((local_170[0] & 0x200000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar8 + 0x34 + local_174 * 0x58) = uVar5;
  }
  if ((local_170[0] & 0x400000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar5 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined4 *)(iVar8 + 0x38 + local_174 * 0x58) = uVar5;
  }
  if ((local_170[0] & 0x800000) != 0) {
    iVar8 = *(int *)(param_1 + 0x170);
    uVar3 = ref2::io::BitStream::readUnsigned((BitStream *)param_2,0,0xff);
    *(undefined1 *)(iVar8 + 0x53 + local_174 * 0x58) = uVar3;
  }
  BVar2 = (BitStream)ref2::io::BitStream::readBool((BitStream *)param_2);
  param_1[0x164] = BVar2;
  if (*(char *)((int)param_2 + 0x20) != '\0') {
    ref2::formatString((ref2 *)local_2c,"read error",extraout_ECX,(short)extraout_ECX);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar6 = (int *)(local_14c[0] + -4);
    iVar8 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_12c[0] + -4);
    iVar8 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_2c[0] + -4);
    iVar8 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
  }
  iVar8 = ref2::io::BitStream::getBitPosition((BitStream *)param_2);
  m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar8 - *(int *)(param_1 + 0x38));
  if (local_170[0] != 0) {
    if ((local_170[0] & 2) != 0) {
      *(undefined4 *)(param_1 + 0x90) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x40 + local_174 * 0x58);
    }
    if ((local_170[0] & 4) != 0) {
      param_1[0x13c] = *(BitStream *)(*(int *)(param_1 + 0x170) + 0x44 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x1000) != 0) {
      setCallForMedic(SUB41(param_1,0));
    }
    if ((local_170[0] & 0x4000) != 0) {
      param_1[0x148] = *(BitStream *)(*(int *)(param_1 + 0x170) + 0x46 + local_174 * 0x58);
    }
    if ((short)local_170[0] < 0) {
      param_1[0x149] = *(BitStream *)(*(int *)(param_1 + 0x170) + 0x47 + local_174 * 0x58);
    }
    if ((local_170[0] & 8) != 0) {
      *(undefined4 *)(param_1 + 0xa0) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 8 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x10) != 0) {
      *(undefined4 *)(param_1 + 0xa4) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0xc + local_174 * 0x58);
    }
    if ((local_170[0] & 0x20) != 0) {
      *(undefined4 *)(param_1 + 0xa8) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x10 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x40) != 0) {
      *(undefined4 *)(param_1 + 0xac) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x14 + local_174 * 0x58);
    }
    if ((char)local_170[0] < '\0') {
      *(undefined4 *)(param_1 + 0xb0) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x18 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x100) != 0) {
      *(undefined4 *)(param_1 + 0xb4) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x1c + local_174 * 0x58);
    }
    if ((local_170[0] & 0x800) != 0) {
      *(undefined4 *)(param_1 + 0xc0) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x28 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x200) != 0) {
      *(undefined4 *)(param_1 + 0xb8) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x20 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x400) != 0) {
      *(undefined4 *)(param_1 + 0xbc) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x24 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x10000) != 0) {
      *(uint *)(param_1 + 0x94) =
           (uint)*(ushort *)(*(int *)(param_1 + 0x170) + 0x50 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x2000) != 0) {
      *(float *)(param_1 + 0x8c) =
           (float)*(uint *)(*(int *)(param_1 + 0x170) + 0x4c + local_174 * 0x58);
    }
    if ((local_170[0] & 0x40000) != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      (**(code **)(*piVar6 + 0x10))
                (piVar6,*(undefined4 *)(*(int *)(param_1 + 0x170) + 0x3c + local_174 * 0x58),0,
                 *(undefined1 *)(*(int *)(param_1 + 0x170) + 0x54 + local_174 * 0x58));
    }
    if ((local_170[0] & 0x80000) != 0) {
      *(float *)(param_1 + 0x178) =
           (float)*(byte *)(*(int *)(param_1 + 0x170) + 0x52 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x100000) != 0) {
      *(undefined4 *)(param_1 + 0xe8) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x30 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x200000) != 0) {
      *(undefined4 *)(param_1 + 0xec) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x34 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x400000) != 0) {
      *(undefined4 *)(param_1 + 0xf0) =
           *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x38 + local_174 * 0x58);
    }
    if ((local_170[0] & 0x800000) != 0) {
      *(uint *)(param_1 + 0x80) =
           (uint)*(byte *)(*(int *)(param_1 + 0x170) + 0x53 + local_174 * 0x58);
    }
  }
  return;
}

