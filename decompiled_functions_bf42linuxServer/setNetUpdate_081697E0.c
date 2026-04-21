// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x081697E0


/* dice::ref2::world::ScoreManager::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::ScoreManager::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_EDX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  uint local_174;
  uint local_170 [5];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  local_170[0] = 0;
  if (param_1[0x21] != (BitStream)0x0) {
    param_1[0x21] = (BitStream)0x0;
    param_4._0_1_ = '\x01';
  }
  if ((char)param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 == 0) {
    uVar5 = 0;
    local_174 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  else {
    if (iVar6 == 0x10) {
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1U & 0xf;
      *(undefined4 *)(param_1 + 0x28) = 0xf;
      iVar6 = 0xf;
    }
    uVar5 = *(uint *)(param_1 + 0x2c);
    local_174 = uVar5 + 1 & 0xf;
    *(uint *)(param_1 + 0x2c) = local_174;
    *(int *)(param_1 + 0x28) = iVar6 + 1;
  }
  if (uVar5 != local_174) {
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x100) + uVar5 * 0x5c);
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x100) + local_174 * 0x5c);
    for (iVar6 = 0x17; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  cVar2 = io::BitStream::readBits((BitStream *)param_2,local_170,0x18);
  if (cVar2 == '\0') {
    *(undefined4 *)((int)param_2 + 0x24) = 0;
    *(undefined1 *)((int)param_2 + 0x20) = 0;
    uVar4 = extraout_EDX;
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar10 = (allocator *)local_14c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar9,paVar10,uVar4);
    std::operator<<(local_fc,"Failed to read mask");
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else {
    uVar4 = extraout_ECX;
    if ((local_170[0] & 1) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 4 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_23;
    }
    if ((local_170[0] & 2) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 8 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_22;
    }
    if ((local_170[0] & 4) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0xc + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_21;
    }
    if ((local_170[0] & 8) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x10 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_20;
    }
    if ((local_170[0] & 0x10) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x14 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_19;
    }
    if ((local_170[0] & 0x20) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x18 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_18;
    }
    if ((local_170[0] & 0x40) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x1c + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_17;
    }
    if ((char)local_170[0] < '\0') {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x20 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_16;
    }
    if ((local_170[0] & 0x100) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x24 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_15;
    }
    if ((local_170[0] & 0x200) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x28 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_14;
    }
    if ((local_170[0] & 0x400) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x2c + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_13;
    }
    if ((local_170[0] & 0x800) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x30 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_12;
    }
    if ((local_170[0] & 0x1000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x34 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_11;
    }
    if ((local_170[0] & 0x2000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x38 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_10;
    }
    if ((local_170[0] & 0x4000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x3c + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_09;
    }
    if ((short)local_170[0] < 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x40 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_08;
    }
    if ((local_170[0] & 0x10000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x44 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_07;
    }
    if ((local_170[0] & 0x20000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x48 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_06;
    }
    if ((local_170[0] & 0x40000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x4c + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_05;
    }
    if ((local_170[0] & 0x80000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x50 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_04;
    }
    if ((local_170[0] & 0x100000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x54 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_03;
    }
    if ((local_170[0] & 0x200000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar4 = io::BitStream::readSigned((BitStream *)param_2,0x12);
      *(undefined4 *)(iVar6 + 0x58 + local_174 * 0x5c) = uVar4;
      uVar4 = extraout_ECX_02;
    }
    if ((local_170[0] & 0x400000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar3 = io::BitStream::readSigned((BitStream *)param_2,3);
      *(undefined1 *)(iVar6 + local_174 * 0x5c) = uVar3;
      uVar4 = extraout_ECX_01;
    }
    if ((local_170[0] & 0x800000) != 0) {
      iVar6 = *(int *)(param_1 + 0x100);
      uVar3 = io::BitStream::readSigned((BitStream *)param_2,3);
      *(undefined1 *)(iVar6 + 1 + local_174 * 0x5c) = uVar3;
      uVar4 = extraout_ECX_00;
    }
    if (*(char *)((int)param_2 + 0x20) != '\0') {
      formatString((ref2 *)local_15c,"read error",uVar4,uVar4);
      std::string::string((string *)local_14c,"",(allocator *)local_13c);
      std::string::string((string *)local_12c,"",(allocator *)local_11c);
      Debug::Debug(local_10c,4,(string *)local_12c,0,(string *)local_14c);
      std::operator<<(local_fc,(string *)local_15c);
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      *(undefined4 *)((int)param_2 + 0x24) = 0;
      *(undefined1 *)((int)param_2 + 0x20) = 0;
    }
    iVar6 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar6 - *(int *)(param_1 + 0x34));
    if (local_170[0] != 0) {
      if ((local_170[0] & 1) != 0) {
        *(undefined4 *)(param_1 + 0x60) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 4 + local_174 * 0x5c);
      }
      if ((local_170[0] & 2) != 0) {
        *(undefined4 *)(param_1 + 100) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 8 + local_174 * 0x5c);
      }
      if ((local_170[0] & 4) != 0) {
        *(undefined4 *)(param_1 + 0x68) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0xc + local_174 * 0x5c);
      }
      if ((local_170[0] & 8) != 0) {
        *(undefined4 *)(param_1 + 0x6c) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x10 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x10) != 0) {
        *(undefined4 *)(param_1 + 0x70) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x14 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x20) != 0) {
        *(undefined4 *)(param_1 + 0x74) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x18 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x40) != 0) {
        *(undefined4 *)(param_1 + 0x78) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x1c + local_174 * 0x5c);
      }
      if ((char)local_170[0] < '\0') {
        *(undefined4 *)(param_1 + 0x7c) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x20 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x100) != 0) {
        *(undefined4 *)(param_1 + 0x80) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x24 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x200) != 0) {
        TeamScore::setTickets
                  ((TeamScore *)(param_1 + 0x60),
                   *(int *)(*(int *)(param_1 + 0x100) + 0x28 + local_174 * 0x5c));
      }
      if ((local_170[0] & 0x400) != 0) {
        *(undefined4 *)(param_1 + 0xac) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x2c + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x800) != 0) {
        *(undefined4 *)(param_1 + 0xb0) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x30 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x1000) != 0) {
        *(undefined4 *)(param_1 + 0xb4) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x34 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x2000) != 0) {
        *(undefined4 *)(param_1 + 0xb8) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x38 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x4000) != 0) {
        *(undefined4 *)(param_1 + 0xbc) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c + local_174 * 0x5c);
      }
      if ((short)local_170[0] < 0) {
        *(undefined4 *)(param_1 + 0xc0) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x40 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x10000) != 0) {
        *(undefined4 *)(param_1 + 0xc4) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x44 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x20000) != 0) {
        *(undefined4 *)(param_1 + 200) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x48 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x40000) != 0) {
        *(undefined4 *)(param_1 + 0xcc) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x4c + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x80000) != 0) {
        *(undefined4 *)(param_1 + 0xd0) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x50 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x100000) != 0) {
        TeamScore::setTickets
                  ((TeamScore *)(param_1 + 0xb0),
                   *(int *)(*(int *)(param_1 + 0x100) + 0x54 + local_174 * 0x5c));
      }
      if ((local_170[0] & 0x200000) != 0) {
        *(undefined4 *)(param_1 + 0xfc) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x58 + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x400000) != 0) {
        param_1[0x5c] = *(BitStream *)(*(int *)(param_1 + 0x100) + local_174 * 0x5c);
      }
      if ((local_170[0] & 0x800000) != 0) {
        param_1[0x5d] = *(BitStream *)(*(int *)(param_1 + 0x100) + 1 + local_174 * 0x5c);
      }
    }
  }
  return;
}

