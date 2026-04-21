/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::setNetUpdate
 * Entry: 0007810c
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float,
   __bool8, dice::ref2::io::BaseLineData*, __bool8) */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::setNetUpdate
          (double param_1_00,SimpleObjectNetworkable *this,BitStream *param_1,undefined8 param_4,
          char param_5,int param_6)

{
  int *piVar1;
  IObject *pIVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar8;
  undefined1 uVar9;
  int *piVar5;
  uint uVar6;
  int iVar7;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  uint uVar10;
  double dVar11;
  uint local_230;
  string asStack_22c [12];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  string asStack_150 [12];
  string asStack_144 [12];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  Mat4 aMStack_128 [64];
  Debug aDStack_e8 [32];
  undefined1 auStack_c8 [120];
  undefined4 local_50;
  undefined4 uStack_4c;
  
  piVar1 = *(int **)(*(int *)(this + 0x3c) + 0x60);
  local_230 = 0;
  uVar3 = io::BitStream::getBitPosition(param_1);
  *(undefined4 *)(this + 0x30) = uVar3;
  if (this[0x1d] != (SimpleObjectNetworkable)0x0) {
    this[0x1d] = (SimpleObjectNetworkable)0x0;
    param_5 = '\x01';
  }
  iVar4 = (**(code **)(**(int **)(this + 8) + 0x20))();
  if (iVar4 == 3) {
    param_5 = '\x01';
  }
  if (param_5 != '\0') {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int *)(this + 0x24) == 0) {
    uVar10 = 0;
    *(undefined4 *)(this + 0x28) = 0;
    uVar6 = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  }
  else {
    if (*(int *)(this + 0x24) == 0x10) {
      *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) + 1U & 0xf;
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
    }
    uVar6 = *(uint *)(this + 0x28);
    uVar10 = uVar6 + 1 & 0xf;
    *(uint *)(this + 0x28) = uVar10;
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  }
  if (uVar6 != uVar10) {
    _memcpy((void *)(*(int *)(this + 0x54) + uVar10 * 0x90),
            (void *)(*(int *)(this + 0x54) + uVar6 * 0x90),0x90);
  }
  iVar4 = uVar10 * 0x90;
  *(float *)(*(int *)(this + 0x54) + iVar4 + 4) = (float)param_1_00;
  if (*(char *)(io::networkManager + 0x52) != '\0') {
    dVar11 = (double)io::System::getExactTime();
    *(float *)(*(int *)(this + 0x54) + iVar4) = (float)dVar11;
  }
  io::BitStream::readBits(param_1,&local_230,0xb,1);
  uVar6 = local_230 << 0x18 | (local_230 >> 8 & 0xff) << 0x10 | (local_230 >> 0x10 & 0xff) << 8 |
          local_230 >> 0x18;
  if (param_6 == 0) {
    uVar10 = local_230 & 0x2000000;
    local_230 = uVar6;
    if (uVar10 != 0) {
      io::BitStream::readCompressedVector((BitStream *)&local_1b8,0.0005);
      iVar7 = *(int *)(this + 0x54) + iVar4;
      *(undefined4 *)(iVar7 + 8) = local_1b8;
      *(undefined4 *)(iVar7 + 0xc) = local_1b4;
      *(undefined4 *)(iVar7 + 0x10) = local_1b0;
    }
    if ((local_230 & 1) != 0) {
      io::BitStream::readUnitQuaternion((int)&local_1a8);
      iVar7 = *(int *)(this + 0x54) + iVar4;
      *(undefined4 *)(iVar7 + 0x14) = local_1a8;
      *(undefined4 *)(iVar7 + 0x18) = local_1a4;
      *(undefined4 *)(iVar7 + 0x1c) = local_1a0;
      *(undefined4 *)(iVar7 + 0x20) = local_19c;
    }
    cVar8 = (**(code **)(*piVar1 + 0xe0))(piVar1);
    if (cVar8 != '\0') {
      if ((local_230 & 4) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_198,0.001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x40) = local_198;
        *(undefined4 *)(iVar7 + 0x44) = local_194;
        *(undefined4 *)(iVar7 + 0x48) = local_190;
      }
      if ((local_230 & 0x20) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_18c,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x4c) = local_18c;
        *(undefined4 *)(iVar7 + 0x50) = local_188;
        *(undefined4 *)(iVar7 + 0x54) = local_184;
      }
      if ((local_230 & 8) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_180,0.001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 100) = local_180;
        *(undefined4 *)(iVar7 + 0x68) = local_17c;
        *(undefined4 *)(iVar7 + 0x6c) = local_178;
      }
      if ((local_230 & 0x40) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_174,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x70) = local_174;
        *(undefined4 *)(iVar7 + 0x74) = local_170;
        *(undefined4 *)(iVar7 + 0x78) = local_16c;
      }
      if ((local_230 & 0x100) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_168,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x58) = local_168;
        *(undefined4 *)(iVar7 + 0x5c) = local_164;
        *(undefined4 *)(iVar7 + 0x60) = local_160;
      }
      if ((local_230 & 0x200) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_15c,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x7c) = local_15c;
        *(undefined4 *)(iVar7 + 0x80) = local_158;
        *(undefined4 *)(iVar7 + 0x84) = local_154;
      }
      if ((local_230 & 0x80) != 0) {
        uVar9 = io::BitStream::readBool(param_1);
        *(undefined1 *)(*(int *)(this + 0x54) + iVar4 + 0x8c) = uVar9;
      }
    }
  }
  else {
    uVar10 = local_230 & 0x2000000;
    local_230 = uVar6;
    if (uVar10 != 0) {
      io::BitStream::readCompressedVector((Vec3 *)&local_220,0.0005);
      iVar7 = *(int *)(this + 0x54) + iVar4;
      *(undefined4 *)(iVar7 + 8) = local_220;
      *(undefined4 *)(iVar7 + 0xc) = local_21c;
      *(undefined4 *)(iVar7 + 0x10) = local_218;
    }
    if ((local_230 & 1) != 0) {
      io::BitStream::readUnitQuaternion((int)&local_210);
      iVar7 = *(int *)(this + 0x54) + iVar4;
      *(undefined4 *)(iVar7 + 0x14) = local_210;
      *(undefined4 *)(iVar7 + 0x18) = local_20c;
      *(undefined4 *)(iVar7 + 0x1c) = local_208;
      *(undefined4 *)(iVar7 + 0x20) = local_204;
    }
    cVar8 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x60) + 0xe0))();
    if (cVar8 != '\0') {
      if ((local_230 & 4) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_200,0.001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x40) = local_200;
        *(undefined4 *)(iVar7 + 0x44) = local_1fc;
        *(undefined4 *)(iVar7 + 0x48) = local_1f8;
      }
      if ((local_230 & 0x20) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_1f4,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x4c) = local_1f4;
        *(undefined4 *)(iVar7 + 0x50) = local_1f0;
        *(undefined4 *)(iVar7 + 0x54) = local_1ec;
      }
      if ((local_230 & 8) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_1e8,0.001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 100) = local_1e8;
        *(undefined4 *)(iVar7 + 0x68) = local_1e4;
        *(undefined4 *)(iVar7 + 0x6c) = local_1e0;
      }
      if ((local_230 & 0x40) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_1dc,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x70) = local_1dc;
        *(undefined4 *)(iVar7 + 0x74) = local_1d8;
        *(undefined4 *)(iVar7 + 0x78) = local_1d4;
      }
      if ((local_230 & 0x100) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_1d0,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x58) = local_1d0;
        *(undefined4 *)(iVar7 + 0x5c) = local_1cc;
        *(undefined4 *)(iVar7 + 0x60) = local_1c8;
      }
      if ((local_230 & 0x200) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_1c4,0.0001);
        iVar7 = *(int *)(this + 0x54) + iVar4;
        *(undefined4 *)(iVar7 + 0x7c) = local_1c4;
        *(undefined4 *)(iVar7 + 0x80) = local_1c0;
        *(undefined4 *)(iVar7 + 0x84) = local_1bc;
      }
      if ((local_230 & 0x80) != 0) {
        uVar9 = io::BitStream::readBool(param_1);
        *(undefined1 *)(*(int *)(this + 0x54) + iVar4 + 0x8c) = uVar9;
      }
    }
    *(short *)(param_6 + 0x400) = *(short *)(param_6 + 0x400) + 100;
  }
  piVar5 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x20))
                            (*(int **)(this + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
  if ((piVar5 != (int *)0x0) && ((local_230 & 0x10) != 0)) {
    (**(code **)(*piVar5 + 0x14))();
    uVar6 = FUN_007a4420();
    uVar3 = io::BitStream::readUnsigned(param_1,0,uVar6);
    *(undefined4 *)(*(int *)(this + 0x54) + iVar4 + 0x88) = uVar3;
  }
  if ((local_230 & 0x400) != 0) {
    uVar9 = io::BitStream::readUnsigned(param_1,2);
    *(undefined1 *)(*(int *)(this + 0x54) + iVar4 + 0x8d) = uVar9;
  }
  if (param_1[0x20] == (BitStream)0x0) {
    iVar7 = io::BitStream::getBitPosition(param_1);
    m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar7 - *(int *)(this + 0x30));
    if (param_5 != '\0') {
      iVar7 = *(int *)(this + 0x54) + iVar4;
      local_138 = *(undefined4 *)(iVar7 + 8);
      local_134 = *(undefined4 *)(iVar7 + 0xc);
      local_130 = *(undefined4 *)(iVar7 + 0x10);
      pIVar2 = *(IObject **)(this + 0x3c);
      Mat4::Mat4(aMStack_128);
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(iVar7 + 0x14),(BaseMatrix4 *)aMStack_128);
      this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_128,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (this_00,(BaseVector3 *)&local_138);
      world::setTransformation(pIVar2,aMStack_128);
      cVar8 = (**(code **)(*piVar1 + 0xe0))(piVar1);
      if (cVar8 != '\0') {
        if ((local_230 & 4) != 0) {
          (**(code **)(*piVar1 + 0x40))(piVar1,*(int *)(this + 0x54) + iVar4 + 0x40);
        }
        if ((local_230 & 0x20) != 0) {
          (**(code **)(*piVar1 + 0x50))(piVar1,*(int *)(this + 0x54) + iVar4 + 0x4c);
        }
        if ((local_230 & 8) != 0) {
          (**(code **)(*piVar1 + 0x44))(piVar1,*(int *)(this + 0x54) + iVar4 + 100);
        }
        if ((local_230 & 0x40) != 0) {
          (**(code **)(*piVar1 + 0x54))(piVar1,*(int *)(this + 0x54) + iVar4 + 0x70);
        }
        if ((local_230 & 0x100) != 0) {
          (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(this + 0x54) + iVar4 + 0x58);
        }
        if ((local_230 & 0x200) != 0) {
          (**(code **)(*piVar1 + 0x5c))(piVar1,*(int *)(this + 0x54) + iVar4 + 0x7c);
        }
        if (((local_230 & 0x80) != 0) && (this[0x14] == (SimpleObjectNetworkable)0x0)) {
          if (*(char *)(*(int *)(this + 0x54) + iVar4 + 0x8c) == '\0') {
            (**(code **)(*piVar1 + 0xd4))(piVar1);
          }
          else {
            (**(code **)(*piVar1 + 0xd8))(piVar1,0xffffffffffffffff);
          }
        }
      }
      *(undefined4 *)(this + 0x44) = 0xffffffff;
    }
    if (((this[0x14] == (SimpleObjectNetworkable)0x0) && (piVar5 != (int *)0x0)) &&
       ((local_230 & 0x10) != 0)) {
      local_50 = 0x43300000;
      uStack_4c = *(undefined4 *)(*(int *)(this + 0x54) + iVar4 + 0x88);
      (**(code **)(*piVar5 + 0x18))
                ((double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0),piVar5
                );
    }
    if ((local_230 & 0x400) != 0) {
      *(undefined1 *)(*(int *)(this + 0x3c) + 0x10a) =
           *(undefined1 *)(*(int *)(this + 0x54) + iVar4 + 0x8d);
    }
  }
  else {
    std::string::string(asStack_150,"");
    std::string::string(asStack_22c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_150,0,asStack_22c);
    formatString((char *)asStack_144,"error reading data");
    std::operator<<(auStack_c8,asStack_144);
    std::string::~string(asStack_144);
    Debug::~Debug(aDStack_e8);
    std::string::~string(asStack_22c);
    std::string::~string(asStack_150);
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return;
}


