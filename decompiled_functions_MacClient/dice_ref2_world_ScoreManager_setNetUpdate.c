/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::setNetUpdate
 * Entry: 003da9f4
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void dice::ref2::world::ScoreManager::setNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar5;
  undefined1 uVar6;
  int iVar4;
  uint uVar7;
  uint local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  undefined1 auStack_90 [144];
  
  uVar2 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  local_180 = 0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    *(undefined1 *)(param_1 + 0x21) = 0;
    param_4 = '\x01';
  }
  if (param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0x10) {
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1U & 0xf;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    uVar3 = *(uint *)(param_1 + 0x2c);
    uVar7 = uVar3 + 1 & 0xf;
    *(uint *)(param_1 + 0x2c) = uVar7;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  if (uVar3 != uVar7) {
    _memcpy((void *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c),
            (void *)(*(int *)(param_1 + 0x100) + uVar3 * 0x5c),0x5c);
  }
  cVar5 = io::BitStream::readBits(param_2,&local_180,0x18,1);
  if (cVar5 == '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
    std::string::string(asStack_17c,"");
    std::string::string(asStack_170,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_17c,0,asStack_170);
    std::operator<<(aoStack_128,"Failed to read mask");
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
  }
  else {
    uVar1 = local_180 << 0x18 | (local_180 >> 8 & 0xff) << 0x10 | (local_180 >> 0x10 & 0xff) << 8 |
            local_180 >> 0x18;
    uVar3 = local_180 & 0x1000000;
    local_180 = uVar1;
    if (uVar3 != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 4) = uVar2;
    }
    if ((local_180 & 2) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 8) = uVar2;
    }
    if ((local_180 & 4) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0xc) = uVar2;
    }
    if ((local_180 & 8) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x10) = uVar2;
    }
    if ((local_180 & 0x10) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x14) = uVar2;
    }
    if ((local_180 & 0x20) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x18) = uVar2;
    }
    if ((local_180 & 0x40) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x1c) = uVar2;
    }
    if ((local_180 & 0x80) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x20) = uVar2;
    }
    if ((local_180 & 0x100) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x24) = uVar2;
    }
    if ((local_180 & 0x200) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x28) = uVar2;
    }
    if ((local_180 & 0x400) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x2c) = uVar2;
    }
    if ((local_180 & 0x800) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x30) = uVar2;
    }
    if ((local_180 & 0x1000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x34) = uVar2;
    }
    if ((local_180 & 0x2000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x38) = uVar2;
    }
    if ((local_180 & 0x4000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x3c) = uVar2;
    }
    if ((local_180 & 0x8000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x40) = uVar2;
    }
    if ((local_180 & 0x10000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x44) = uVar2;
    }
    if ((local_180 & 0x20000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x48) = uVar2;
    }
    if ((local_180 & 0x40000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x4c) = uVar2;
    }
    if ((local_180 & 0x80000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x50) = uVar2;
    }
    if ((local_180 & 0x100000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x54) = uVar2;
    }
    if ((local_180 & 0x200000) != 0) {
      uVar2 = io::BitStream::readSigned(param_2,0x12);
      *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x58) = uVar2;
    }
    if ((local_180 & 0x400000) != 0) {
      uVar6 = io::BitStream::readSigned(param_2,3);
      *(undefined1 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c) = uVar6;
    }
    if ((local_180 & 0x800000) != 0) {
      uVar6 = io::BitStream::readSigned(param_2,3);
      *(undefined1 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 1) = uVar6;
    }
    if (param_2[0x20] != (BitStream)0x0) {
      std::string::string(asStack_164,"");
      std::string::string(asStack_170,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_164,0,asStack_170);
      formatString((char *)asStack_158,"read error");
      std::operator<<(auStack_90,asStack_158);
      std::string::~string(asStack_158);
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_170);
      std::string::~string(asStack_164);
      *(undefined4 *)(param_2 + 0x24) = 0;
      param_2[0x20] = (BitStream)0x0;
    }
    iVar4 = io::BitStream::getBitPosition(param_2);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar4 - *(int *)(param_1 + 0x34));
    if (local_180 != 0) {
      if ((local_180 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x60) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 4);
      }
      if ((local_180 & 2) != 0) {
        *(undefined4 *)(param_1 + 100) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 8);
      }
      if ((local_180 & 4) != 0) {
        *(undefined4 *)(param_1 + 0x68) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0xc);
      }
      if ((local_180 & 8) != 0) {
        *(undefined4 *)(param_1 + 0x6c) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x10);
      }
      if ((local_180 & 0x10) != 0) {
        *(undefined4 *)(param_1 + 0x70) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x14);
      }
      if ((local_180 & 0x20) != 0) {
        *(undefined4 *)(param_1 + 0x74) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x18);
      }
      if ((local_180 & 0x40) != 0) {
        *(undefined4 *)(param_1 + 0x78) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x1c);
      }
      if ((local_180 & 0x80) != 0) {
        *(undefined4 *)(param_1 + 0x7c) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x20);
      }
      if ((local_180 & 0x100) != 0) {
        *(undefined4 *)(param_1 + 0x80) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x24);
      }
      if ((local_180 & 0x200) != 0) {
        TeamScore::setTickets
                  ((TeamScore *)(param_1 + 0x60),
                   *(int *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x28));
      }
      if ((local_180 & 0x400) != 0) {
        *(undefined4 *)(param_1 + 0xac) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x2c);
      }
      if ((local_180 & 0x800) != 0) {
        *(undefined4 *)(param_1 + 0xb0) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x30);
      }
      if ((local_180 & 0x1000) != 0) {
        *(undefined4 *)(param_1 + 0xb4) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x34);
      }
      if ((local_180 & 0x2000) != 0) {
        *(undefined4 *)(param_1 + 0xb8) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x38);
      }
      if ((local_180 & 0x4000) != 0) {
        *(undefined4 *)(param_1 + 0xbc) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x3c);
      }
      if ((local_180 & 0x8000) != 0) {
        *(undefined4 *)(param_1 + 0xc0) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x40);
      }
      if ((local_180 & 0x10000) != 0) {
        *(undefined4 *)(param_1 + 0xc4) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x44);
      }
      if ((local_180 & 0x20000) != 0) {
        *(undefined4 *)(param_1 + 200) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x48);
      }
      if ((local_180 & 0x40000) != 0) {
        *(undefined4 *)(param_1 + 0xcc) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x4c);
      }
      if ((local_180 & 0x80000) != 0) {
        *(undefined4 *)(param_1 + 0xd0) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x50);
      }
      if ((local_180 & 0x100000) != 0) {
        TeamScore::setTickets
                  ((TeamScore *)(param_1 + 0xb0),
                   *(int *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x54));
      }
      if ((local_180 & 0x200000) != 0) {
        *(undefined4 *)(param_1 + 0xfc) =
             *(undefined4 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 0x58);
      }
      if ((local_180 & 0x400000) != 0) {
        *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c);
      }
      if ((local_180 & 0x800000) != 0) {
        *(undefined1 *)(param_1 + 0x5d) =
             *(undefined1 *)(*(int *)(param_1 + 0x100) + uVar7 * 0x5c + 1);
      }
    }
  }
  return;
}


