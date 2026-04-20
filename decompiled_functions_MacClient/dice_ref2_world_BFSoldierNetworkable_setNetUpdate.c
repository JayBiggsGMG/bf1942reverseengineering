/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::setNetUpdate
 * Entry: 00068518
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, __bool8,
   dice::ref2::io::BaseLineData*, __bool8) */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::setNetUpdate
          (double param_1_00,BFSoldierNetworkable *this,BitStream *param_1,undefined8 param_4,
          char param_5,int param_6)

{
  IObject *pIVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar9;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined1 uVar10;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  uint uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  uint local_380;
  undefined1 auStack_37c [4];
  int local_378;
  undefined1 *local_374;
  int local_370;
  undefined1 auStack_36c [4];
  int local_368;
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  Mat4 aMStack_258 [64];
  Debug aDStack_218 [32];
  undefined1 auStack_1f8 [120];
  Debug aDStack_180 [32];
  undefined1 auStack_160 [120];
  Debug aDStack_e8 [32];
  undefined1 auStack_c8 [120];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  iVar5 = *(int *)(*(int *)(this + 0x3c) + 0x4c);
  local_380 = 0;
  uVar3 = io::BitStream::getBitPosition(param_1);
  *(undefined4 *)(this + 0x30) = uVar3;
  io::BitStream::readBits(param_1,&local_380,0xe,1);
  local_380 = local_380 << 0x18 | (local_380 >> 8 & 0xff) << 0x10 | (local_380 >> 0x10 & 0xff) << 8
              | local_380 >> 0x18;
  cVar9 = io::BitStream::readBool(param_1);
  if (param_1[0x20] == (BitStream)0x0) {
    if ((local_380 & 0x200) != 0) {
      *(char *)(io::networkManager + 0x51) = cVar9;
    }
    if (cVar9 != '\0') {
      param_5 = '\0';
    }
    if (this[0x1d] != (BFSoldierNetworkable)0x0) {
      this[0x1d] = (BFSoldierNetworkable)0x0;
      param_5 = '\x01';
    }
    if (param_5 != '\0') {
      *(undefined4 *)(this + 0x24) = 0;
    }
    if (*(int *)(this + 0x24) == 0) {
      uVar11 = 0;
      *(undefined4 *)(this + 0x28) = 0;
      uVar7 = 0;
      *(undefined4 *)(this + 0x2c) = 0;
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    }
    else {
      if (*(int *)(this + 0x24) == 0x10) {
        *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) + 1U & 0xf;
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
      }
      uVar7 = *(uint *)(this + 0x28);
      uVar11 = uVar7 + 1 & 0xf;
      *(uint *)(this + 0x28) = uVar11;
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    }
    if (uVar7 != uVar11) {
      _memcpy((void *)(*(int *)(this + 0x4c) + uVar11 * 0x88),
              (void *)(*(int *)(this + 0x4c) + uVar7 * 0x88),0x88);
    }
    iVar12 = uVar11 * 0x88;
    *(float *)(*(int *)(this + 0x4c) + iVar12 + 4) = (float)param_1_00;
    *(char *)(*(int *)(this + 0x4c) + iVar12 + 0x84) = cVar9;
    if (*(char *)(io::networkManager + 0x52) != '\0') {
      dVar13 = (double)io::System::getExactTime();
      *(float *)(*(int *)(this + 0x4c) + iVar12) = (float)dVar13;
    }
    if (param_6 == 0) {
      if ((local_380 & 1) != 0) {
        io::BitStream::readCompressedVector((BitStream *)&local_2fc,0.001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 8) = local_2fc;
        *(undefined4 *)(iVar4 + 0xc) = local_2f8;
        *(undefined4 *)(iVar4 + 0x10) = local_2f4;
      }
      if ((local_380 & 4) != 0) {
        io::BitStream::readUnitQuaternion((int)&local_2f0);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x3c) = local_2f0;
        *(undefined4 *)(iVar4 + 0x40) = local_2ec;
        *(undefined4 *)(iVar4 + 0x44) = local_2e8;
        *(undefined4 *)(iVar4 + 0x48) = local_2e4;
      }
      if ((local_380 & 2) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_2e0,0.001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x14) = local_2e0;
        *(undefined4 *)(iVar4 + 0x18) = local_2dc;
        *(undefined4 *)(iVar4 + 0x1c) = local_2d8;
      }
      if ((local_380 & 0x200) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_2d4,0.0001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x20) = local_2d4;
        *(undefined4 *)(iVar4 + 0x24) = local_2d0;
        *(undefined4 *)(iVar4 + 0x28) = local_2cc;
      }
      if ((local_380 & 0x400) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_2c8,0.0001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x2c) = local_2c8;
        *(undefined4 *)(iVar4 + 0x30) = local_2c4;
        *(undefined4 *)(iVar4 + 0x34) = local_2c0;
      }
    }
    else {
      if ((local_380 & 1) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_340,0.001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 8) = local_340;
        *(undefined4 *)(iVar4 + 0xc) = local_33c;
        *(undefined4 *)(iVar4 + 0x10) = local_338;
      }
      if ((local_380 & 4) != 0) {
        io::BitStream::readUnitQuaternion((int)&local_330);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x3c) = local_330;
        *(undefined4 *)(iVar4 + 0x40) = local_32c;
        *(undefined4 *)(iVar4 + 0x44) = local_328;
        *(undefined4 *)(iVar4 + 0x48) = local_324;
      }
      if ((local_380 & 2) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_320,0.001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x14) = local_320;
        *(undefined4 *)(iVar4 + 0x18) = local_31c;
        *(undefined4 *)(iVar4 + 0x1c) = local_318;
      }
      if ((local_380 & 0x200) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_314,0.0001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x20) = local_314;
        *(undefined4 *)(iVar4 + 0x24) = local_310;
        *(undefined4 *)(iVar4 + 0x28) = local_30c;
      }
      if ((local_380 & 0x400) != 0) {
        io::BitStream::readCompressedVector((Vec3 *)&local_308,0.0001);
        iVar4 = *(int *)(this + 0x4c) + iVar12;
        *(undefined4 *)(iVar4 + 0x2c) = local_308;
        *(undefined4 *)(iVar4 + 0x30) = local_304;
        *(undefined4 *)(iVar4 + 0x34) = local_300;
      }
      *(short *)(param_6 + 0x400) = *(short *)(param_6 + 0x400) + 0x48;
    }
    dVar13 = (double)_fabs((double)*(float *)(iVar5 + 0x1c8));
    dVar14 = (double)(float)dVar13;
    dVar13 = (double)_fabs((double)*(float *)(iVar5 + 0x1c4));
    dVar13 = (double)(float)dVar13;
    if (dVar13 < dVar14) {
      dVar13 = dVar14;
    }
    if ((local_380 & 8) != 0) {
      dVar13 = (double)io::BitStream::readSignedFloat(param_1,0x10,(float)dVar13);
      *(float *)(*(int *)(this + 0x4c) + iVar12 + 0x6c) = (float)dVar13;
    }
    dVar13 = (double)_fabs((double)*(float *)(iVar5 + 0x1d0));
    dVar14 = (double)(float)dVar13;
    dVar13 = (double)_fabs((double)*(float *)(iVar5 + 0x1cc));
    dVar13 = (double)(float)dVar13;
    if (dVar13 < dVar14) {
      dVar13 = dVar14;
    }
    if ((local_380 & 0x10) != 0) {
      dVar13 = (double)io::BitStream::readSignedFloat(param_1,0x10,(float)dVar13);
      *(float *)(*(int *)(this + 0x4c) + iVar12 + 0x68) = (float)dVar13;
    }
    if (((local_380 & 0x20) != 0) || ((local_380 & 0x40) != 0)) {
      iVar5 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
      if (iVar5 == 0) {
        std::string::string(asStack_2bc,"");
        std::string::string(asStack_358,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_2bc,0,asStack_358);
        formatString((char *)asStack_2b0,"No animstatemachine found");
        std::operator<<(auStack_160,asStack_2b0);
        std::string::~string(asStack_2b0);
        Debug::~Debug(aDStack_180);
        std::string::~string(asStack_358);
        std::string::~string(asStack_2bc);
      }
      uVar7 = *(int *)(iVar5 + 0x14) - 1;
      if ((local_380 & 0x20) != 0) {
        uVar3 = io::BitStream::readUnsigned(param_1,0,uVar7);
        *(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x70) = uVar3;
      }
      if ((local_380 & 0x40) != 0) {
        uVar3 = io::BitStream::readUnsigned(param_1,0,uVar7);
        *(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x74) = uVar3;
      }
    }
    if ((local_380 & 0x1000) != 0) {
      io::BitStream::readBits(param_1,*(int *)(this + 0x4c) + iVar12 + 0x38,0x10,1);
    }
    piVar6 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x20))
                              (*(int **)(this + 0x3c),&DAT_0000c4a4,&DAT_0000c4a4);
    if ((piVar6 != (int *)0x0) && ((local_380 & 0x80) != 0)) {
      (**(code **)(*piVar6 + 0x14))();
      uVar7 = FUN_007a4420();
      uVar3 = io::BitStream::readUnsigned(param_1,0,uVar7);
      *(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x78) = uVar3;
    }
    if ((local_380 & 0x100) != 0) {
      io::BitStream::readBits(param_1,*(int *)(this + 0x4c) + iVar12 + 0x7c,0x20,1);
      iVar5 = *(int *)(this + 0x4c) + iVar12;
      *(uint *)(iVar5 + 0x7c) =
           (uint)*(byte *)(iVar5 + 0x7f) << 0x18 | (uint)*(byte *)(iVar5 + 0x7e) << 0x10 |
           (uint)*(byte *)(iVar5 + 0x7d) << 8 | (uint)*(byte *)(iVar5 + 0x7c);
    }
    if ((local_380 & 0x800) != 0) {
      uVar8 = io::BitStream::readUnsigned(param_1,0xf);
      *(undefined2 *)(*(int *)(this + 0x4c) + iVar12 + 0x82) = uVar8;
    }
    if ((local_380 & 0x2000) != 0) {
      uVar10 = io::BitStream::readBool(param_1);
      *(undefined1 *)(*(int *)(this + 0x4c) + iVar12 + 0x85) = uVar10;
    }
    if (param_1[0x20] == (BitStream)0x0) {
      iVar5 = io::BitStream::getBitPosition(param_1);
      m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar5 - *(int *)(this + 0x30));
      if ((param_5 != '\0') || (*(char *)(*(int *)(this + 0x4c) + iVar12 + 0x84) != '\0')) {
        pIVar1 = *(IObject **)(this + 0x3c);
        if (*(int *)(pIVar1 + 0x50) == 0) {
          iVar5 = *(int *)(this + 0x4c) + iVar12;
          local_268 = *(undefined4 *)(iVar5 + 8);
          local_264 = *(undefined4 *)(iVar5 + 0xc);
          local_260 = *(undefined4 *)(iVar5 + 0x10);
          Mat4::Mat4(aMStack_258);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)(iVar5 + 0x3c),(BaseMatrix4 *)aMStack_258);
          this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_258,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (this_00,(BaseVector3 *)&local_268);
          world::setTransformation(pIVar1,aMStack_258);
        }
        if ((local_380 & 0x10) != 0) {
          *(undefined4 *)(*(int *)(this + 0x3c) + 0x294) =
               *(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x68);
        }
        if ((local_380 & 8) != 0) {
          *(undefined4 *)(*(int *)(this + 0x3c) + 0x298) =
               *(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x6c);
        }
        if ((local_380 & 0x1000) != 0) {
          *(undefined1 *)(*(int *)(this + 0x3c) + 0x5bc) =
               *(undefined1 *)(*(int *)(this + 0x4c) + iVar12 + 0x38);
          *(undefined1 *)(*(int *)(this + 0x3c) + 0x5bd) =
               *(undefined1 *)(*(int *)(this + 0x4c) + iVar12 + 0x39);
        }
        if ((this[0x14] == (BFSoldierNetworkable)0x0) && ((local_380 & 0x20) != 0)) {
          BFSoldier::networkForceAnimationState
                    (*(BFSoldier **)(this + 0x3c),0,*(int *)(*(int *)(this + 0x4c) + iVar12 + 0x70))
          ;
        }
        piVar2 = *(int **)(*(int *)(this + 0x3c) + 0x60);
        if (piVar2 != (int *)0x0) {
          if ((local_380 & 2) != 0) {
            (**(code **)(*piVar2 + 0x40))(piVar2,*(int *)(this + 0x4c) + iVar12 + 0x14);
          }
          if ((local_380 & 0x200) != 0) {
            (**(code **)(*piVar2 + 0x50))(piVar2,*(int *)(this + 0x4c) + iVar12 + 0x20);
          }
          if ((local_380 & 0x400) != 0) {
            (**(code **)(*piVar2 + 0x58))(piVar2,*(int *)(this + 0x4c) + iVar12 + 0x2c);
          }
          local_28c = 0.0;
          local_288 = 0.0;
          local_284 = 0.0;
          (**(code **)(*piVar2 + 0x5c))(piVar2,&local_28c);
          local_280 = 0.0;
          local_27c = 0.0;
          local_278 = 0.0;
          (**(code **)(*piVar2 + 0x44))(piVar2,&local_280);
          local_274 = 0.0;
          local_270 = 0.0;
          local_26c = 0.0;
          (**(code **)(*piVar2 + 0x54))(piVar2,&local_274);
        }
      }
      if (this[0x14] == (BFSoldierNetworkable)0x0) {
        if (((local_380 & 0x40) != 0) && ((local_380 & 0x200) == 0)) {
          BFSoldier::networkForceAnimationState
                    (*(BFSoldier **)(this + 0x3c),1,*(int *)(*(int *)(this + 0x4c) + iVar12 + 0x74))
          ;
        }
        if (((local_380 & 0x80) != 0) && (piVar6 != (int *)0x0)) {
          uVar3 = *(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x78);
          dVar13 = (double)(**(code **)(*piVar6 + 0x1c))(piVar6);
          local_50 = 0x43300000;
          local_48 = 0x43300000;
          dVar13 = (double)(float)(dVar13 - (double)(float)((double)CONCAT44(0x43300000,uVar3) -
                                                           4503599627370496.0));
          uStack_4c = uVar3;
          uStack_44 = uVar3;
          (**(code **)(*piVar6 + 0x18))
                    ((double)(float)((double)CONCAT44(0x43300000,uVar3) - 4503599627370496.0),piVar6
                    );
          if (dVar13 != 0.0) {
            (**(code **)(**(int **)(this + 0x3c) + 0xf0))(dVar13);
          }
          dVar13 = (double)(**(code **)(*piVar6 + 0x1c))(piVar6);
          if (0.0 < dVar13) {
            *(undefined1 *)(*(int *)(this + 0x3c) + 0x255) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(this + 0x3c) + 0x255) = 1;
          }
        }
        if ((local_380 & 0x100) != 0) {
          (**(code **)(**(int **)(this + 0x3c) + 0x11c))
                    (*(int **)(this + 0x3c),
                     (char)*(undefined4 *)(*(int *)(this + 0x4c) + iVar12 + 0x7c));
        }
        if ((local_380 & 0x800) != 0) {
          BFSoldier::setStateBits
                    (*(BFSoldier **)(this + 0x3c),*(ushort *)(*(int *)(this + 0x4c) + iVar12 + 0x82)
                    );
        }
      }
      iVar5 = *(int *)(this + 0x3c);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((allocator *)&local_370);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_370,
                 *(undefined4 *)(iVar5 + 300),iVar5 + 0x128);
      if (local_370 != 0) {
        if ((local_380 & 0x2000) == 0) {
          ActiveKitPart::setCurrentState(*(ActiveKitPart **)(local_368 + 8),1);
        }
        else {
          ActiveKitPart::setCurrentState
                    (*(ActiveKitPart **)(local_368 + 8),
                     (ulonglong)
                     (LZCOUNT((uint)*(byte *)(*(int *)(this + 0x4c) + iVar12 + 0x85)) << 0x20) >>
                     0x25);
        }
      }
      local_374 = auStack_36c;
      local_378 = local_368;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_37c,&local_370,&local_378,&local_374);
    }
    else {
      std::string::string(asStack_2a4,"");
      std::string::string(asStack_358,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_2a4,0,asStack_358);
      formatString((char *)asStack_298,"error reading data");
      std::operator<<(auStack_c8,asStack_298);
      std::string::~string(asStack_298);
      Debug::~Debug(aDStack_e8);
      std::string::~string(asStack_358);
      std::string::~string(asStack_2a4);
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
    }
  }
  else {
    std::string::string(asStack_364,"");
    std::string::string(asStack_358,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_218,4,asStack_364,0,asStack_358);
    formatString((char *)asStack_34c,"error reading data");
    std::operator<<(auStack_1f8,asStack_34c);
    std::string::~string(asStack_34c);
    Debug::~Debug(aDStack_218);
    std::string::~string(asStack_358);
    std::string::~string(asStack_364);
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return;
}


