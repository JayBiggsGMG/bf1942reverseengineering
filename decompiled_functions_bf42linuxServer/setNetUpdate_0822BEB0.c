// Original: setNetUpdate
// Cleaned: setNetUpdate
// Address: 0x0822BEB0


/* dice::ref2::world::BFSoldierNetworkable::setNetUpdate(dice::ref2::io::BitStream&, float, bool,
   dice::ref2::io::BaseLineData*, bool) */

void dice::ref2::world::BFSoldierNetworkable::setNetUpdate
               (BitStream *param_1,float param_2,bool param_3,BaseLineData *param_4,bool param_5)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  BaseMatrix4 *pBVar7;
  BaseMatrix4 *pBVar8;
  undefined4 extraout_ECX;
  BaseMatrix4 *pBVar9;
  int iVar10;
  BaseMatrix4 *extraout_ECX_00;
  BaseMatrix4 *extraout_ECX_01;
  BaseMatrix4 *extraout_ECX_02;
  BaseMatrix4 *extraout_ECX_03;
  BaseMatrix4 *extraout_ECX_04;
  undefined4 extraout_ECX_05;
  BaseMatrix4 *pBVar11;
  BaseMatrix4 *extraout_EDX;
  BaseMatrix4 *extraout_EDX_00;
  BaseMatrix4 *extraout_EDX_01;
  uint uVar12;
  BaseMatrix4 *pBVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  longdouble lVar18;
  undefined8 uVar19;
  undefined3 in_stack_0000000d;
  undefined3 in_stack_00000015;
  BaseMatrix4 *local_190;
  char local_185;
  BaseMatrix4 *local_184;
  BaseMatrix4 *local_174 [2];
  int *local_16c;
  undefined4 local_168;
  IObject *local_164;
  undefined4 local_160;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [32];
  int *local_ec;
  undefined4 local_e8;
  IObject *local_e4;
  int *local_2c [7];
  
  local_185 = (char)param_4;
  pBVar11 = *(BaseMatrix4 **)(*(int *)(param_1 + 0x3c) + 0x4c);
  local_174[0] = (BaseMatrix4 *)0x0;
  uVar6 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  io::BitStream::readBits((BitStream *)param_2,local_174,0xe);
  cVar3 = io::BitStream::readBool((BitStream *)param_2);
  if (*(char *)((int)param_2 + 0x20) == '\0') {
    if (((uint)local_174[0] & 0x200) != 0) {
      *(char *)(io::networkManager + 0x51) = cVar3;
    }
    if (cVar3 != '\0') {
      local_185 = '\0';
    }
    if (param_1[0x1d] != (BitStream)0x0) {
      param_1[0x1d] = (BitStream)0x0;
      local_185 = '\x01';
    }
    if (local_185 != '\0') {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    iVar10 = *(int *)(param_1 + 0x24);
    if (iVar10 == 0) {
      pBVar9 = (BaseMatrix4 *)0x0;
      local_190 = (BaseMatrix4 *)0x0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x24) = 1;
    }
    else {
      if (iVar10 == 0x10) {
        *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1U & 0xf;
        *(undefined4 *)(param_1 + 0x24) = 0xf;
        iVar10 = 0xf;
      }
      pBVar9 = *(BaseMatrix4 **)(param_1 + 0x28);
      local_190 = (BaseMatrix4 *)((uint)(pBVar9 + 1) & 0xf);
      *(BaseMatrix4 **)(param_1 + 0x28) = local_190;
      *(int *)(param_1 + 0x24) = iVar10 + 1;
    }
    if (pBVar9 != local_190) {
      puVar15 = (undefined4 *)(*(int *)(param_1 + 0x4c) + (int)pBVar9 * 0x88);
      puVar16 = (undefined4 *)(*(int *)(param_1 + 0x4c) + (int)local_190 * 0x88);
      for (iVar10 = 0x22; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar16 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      }
    }
    iVar10 = (int)local_190 * 0x88;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4 + iVar10) = _param_3;
    *(char *)(*(int *)(param_1 + 0x4c) + 0x84 + iVar10) = cVar3;
    if (*(char *)(io::networkManager + 0x52) != '\0') {
      iVar14 = *(int *)(param_1 + 0x4c);
      lVar18 = (longdouble)io::System::getExactTime();
      *(float *)(iVar14 + iVar10) = (float)lVar18;
    }
    if (_param_5 == 0) {
      if (((uint)local_174[0] & 1) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((BitStream *)&local_16c,param_2);
        *(int **)(iVar14 + 8) = local_16c;
        *(undefined4 *)(iVar14 + 0xc) = local_168;
        *(IObject **)(iVar14 + 0x10) = local_164;
      }
      if (((uint)local_174[0] & 4) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readUnitQuaternion((int)&local_16c);
        *(int **)(iVar14 + 0x3c) = local_16c;
        *(undefined4 *)(iVar14 + 0x40) = local_168;
        *(IObject **)(iVar14 + 0x44) = local_164;
        *(undefined4 *)(iVar14 + 0x48) = local_160;
      }
      if (((uint)local_174[0] & 2) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar14 + 0x14) = local_16c;
        *(undefined4 *)(iVar14 + 0x18) = local_168;
        *(IObject **)(iVar14 + 0x1c) = local_164;
      }
      if (((uint)local_174[0] & 0x200) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar14 + 0x20) = local_16c;
        *(undefined4 *)(iVar14 + 0x24) = local_168;
        *(IObject **)(iVar14 + 0x28) = local_164;
      }
      if (((uint)local_174[0] & 0x400) != 0) {
        iVar10 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar10 + 0x2c) = local_16c;
        *(undefined4 *)(iVar10 + 0x30) = local_168;
        *(IObject **)(iVar10 + 0x34) = local_164;
      }
    }
    else {
      if (((uint)local_174[0] & 1) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar14 + 8) = local_16c;
        *(undefined4 *)(iVar14 + 0xc) = local_168;
        *(IObject **)(iVar14 + 0x10) = local_164;
      }
      if (((uint)local_174[0] & 4) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readUnitQuaternion((int)&local_16c);
        *(int **)(iVar14 + 0x3c) = local_16c;
        *(undefined4 *)(iVar14 + 0x40) = local_168;
        *(IObject **)(iVar14 + 0x44) = local_164;
        *(undefined4 *)(iVar14 + 0x48) = local_160;
      }
      if (((uint)local_174[0] & 2) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar14 + 0x14) = local_16c;
        *(undefined4 *)(iVar14 + 0x18) = local_168;
        *(IObject **)(iVar14 + 0x1c) = local_164;
      }
      if (((uint)local_174[0] & 0x200) != 0) {
        iVar14 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar14 + 0x20) = local_16c;
        *(undefined4 *)(iVar14 + 0x24) = local_168;
        *(IObject **)(iVar14 + 0x28) = local_164;
      }
      if (((uint)local_174[0] & 0x400) != 0) {
        iVar10 = iVar10 + *(int *)(param_1 + 0x4c);
        io::BitStream::readCompressedVector((Vec3 *)&local_16c,param_2);
        *(int **)(iVar10 + 0x2c) = local_16c;
        *(undefined4 *)(iVar10 + 0x30) = local_168;
        *(IObject **)(iVar10 + 0x34) = local_164;
      }
      *(short *)(_param_5 + 0x400) = *(short *)(_param_5 + 0x400) + 0x48;
    }
    if (((uint)local_174[0] & 8) != 0) {
      iVar10 = *(int *)(param_1 + 0x4c);
      lVar18 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
      *(float *)(iVar10 + 0x6c + (int)local_190 * 0x88) = (float)lVar18;
      pBVar11 = extraout_EDX_01;
    }
    if (((uint)local_174[0] & 0x10) != 0) {
      iVar10 = *(int *)(param_1 + 0x4c);
      lVar18 = (longdouble)io::BitStream::readSignedFloat((int)param_2,2.24208e-44);
      *(float *)(iVar10 + 0x68 + (int)local_190 * 0x88) = (float)lVar18;
      pBVar11 = extraout_EDX_00;
    }
    if (((uint)local_174[0] & 0x60) != 0) {
      iVar10 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
      if (iVar10 == 0) {
        formatString((ref2 *)&local_16c,"No animstatemachine found",extraout_ECX_05,extraout_ECX_05)
        ;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        std::string::string((string *)local_13c,"",(allocator *)local_12c);
        Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
        std::operator<<(local_10c,(string *)&local_16c);
        Debug::~Debug(local_11c);
        LOCK();
        piVar1 = (int *)(local_13c[0] + -4);
        iVar14 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar14 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar1 = local_16c + -1;
        iVar14 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar14 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c + -3));
        }
      }
      pBVar11 = *(BaseMatrix4 **)(iVar10 + 0x10);
      uVar12 = (*(int *)(iVar10 + 0x14) - (int)pBVar11 >> 2) - 1;
      if (((uint)local_174[0] & 0x20) != 0) {
        iVar10 = *(int *)(param_1 + 0x4c);
        uVar19 = io::BitStream::readUnsigned((BitStream *)param_2,0,uVar12);
        pBVar11 = (BaseMatrix4 *)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar10 + 0x70 + (int)local_190 * 0x88) = (int)uVar19;
      }
      if (((uint)local_174[0] & 0x40) != 0) {
        iVar10 = *(int *)(param_1 + 0x4c);
        uVar19 = io::BitStream::readUnsigned((BitStream *)param_2,0,uVar12);
        pBVar11 = (BaseMatrix4 *)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar10 + 0x74 + (int)local_190 * 0x88) = (int)uVar19;
      }
    }
    if (((uint)local_174[0] & 0x1000) != 0) {
      io::BitStream::readBits
                ((BitStream *)param_2,
                 (void *)(*(int *)(param_1 + 0x4c) + 0x38 + (int)local_190 * 0x88),0x10);
      pBVar11 = extraout_EDX;
    }
    local_184 = (BaseMatrix4 *)0xc4a4;
    pBVar9 = (BaseMatrix4 *)0xc4a4;
    pBVar7 = (BaseMatrix4 *)
             (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))
                       (*(int **)(param_1 + 0x3c),0xc4a4,0xc4a4,pBVar11);
    pBVar13 = extraout_ECX_00;
    if ((pBVar7 != (BaseMatrix4 *)0x0) && ((char)local_174[0] < '\0')) {
      iVar10 = *(int *)(param_1 + 0x4c);
      lVar18 = (longdouble)(**(code **)(*(int *)pBVar7 + 0x14))(pBVar7);
      local_184 = (BaseMatrix4 *)(longlong)ROUND(lVar18);
      pBVar9 = (BaseMatrix4 *)0x0;
      uVar6 = io::BitStream::readUnsigned((BitStream *)param_2,0,(uint)local_184);
      *(undefined4 *)(iVar10 + 0x78 + (int)local_190 * 0x88) = uVar6;
      pBVar13 = extraout_ECX_04;
    }
    if (((uint)local_174[0] & 0x100) != 0) {
      local_184 = (BaseMatrix4 *)0x20;
      pBVar9 = (BaseMatrix4 *)(*(int *)(param_1 + 0x4c) + 0x7c + (int)local_190 * 0x88);
      pBVar11 = pBVar13;
      io::BitStream::readBits((BitStream *)param_2,pBVar9,0x20);
      pBVar13 = extraout_ECX_03;
    }
    if (((uint)local_174[0] & 0x800) != 0) {
      iVar10 = *(int *)(param_1 + 0x4c);
      pBVar9 = (BaseMatrix4 *)0xf;
      local_184 = local_190;
      pBVar11 = local_190;
      uVar5 = io::BitStream::readUnsigned((BitStream *)param_2,0xf);
      *(undefined2 *)(iVar10 + 0x82 + (int)local_190 * 0x88) = uVar5;
      pBVar13 = extraout_ECX_02;
    }
    if (((uint)local_174[0] & 0x2000) != 0) {
      iVar10 = *(int *)(param_1 + 0x4c);
      uVar4 = io::BitStream::readBool((BitStream *)param_2);
      *(undefined1 *)(iVar10 + 0x85 + (int)local_190 * 0x88) = uVar4;
      pBVar13 = extraout_ECX_01;
    }
    if (*(char *)((int)param_2 + 0x20) == '\0') {
      iVar10 = io::BitStream::getBitPosition((BitStream *)param_2);
      m_bitsReadThisFrame = m_bitsReadThisFrame + (iVar10 - *(int *)(param_1 + 0x30));
      if ((local_185 != '\0') ||
         (pBVar13 = local_190, param_2 = (float)local_190,
         *(char *)(*(int *)(param_1 + 0x4c) + 0x84 + (int)local_190 * 0x88) != '\0')) {
        if (*(int *)(*(int *)(param_1 + 0x3c) + 0x50) == 0) {
          iVar10 = *(int *)(param_1 + 0x4c) + (int)local_190 * 0x88;
          local_16c = *(int **)(iVar10 + 8);
          local_168 = *(undefined4 *)(iVar10 + 0xc);
          local_164 = *(IObject **)(iVar10 + 0x10);
          pBVar9 = (BaseMatrix4 *)local_11c;
          pBVar13 = pBVar9;
          pBVar11 = (BaseMatrix4 *)param_2;
          BaseQuaternion<float>::toMat((BaseQuaternion<float> *)(iVar10 + 0x3c),pBVar9);
          local_ec = local_16c;
          local_e8 = local_168;
          local_e4 = local_164;
          setTransformation(local_164,(Mat4 *)pBVar13);
          local_184 = (BaseMatrix4 *)param_2;
        }
        if (((uint)local_174[0] & 0x10) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x284) =
               *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x68 + (int)local_190 * 0x88);
        }
        if (((uint)local_174[0] & 8) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x288) =
               *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x6c + (int)local_190 * 0x88);
        }
        pBVar13 = (BaseMatrix4 *)0x0;
        if (((uint)local_174[0] & 0x1000) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x58c) =
               *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x38 + (int)local_190 * 0x88);
          *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x58d) =
               *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x39 + (int)local_190 * 0x88);
          pBVar13 = (BaseMatrix4 *)param_1;
        }
        if ((param_1[0x14] == (BitStream)0x0) && (((uint)local_174[0] & 0x20) != 0)) {
          local_184 = *(BaseMatrix4 **)(*(int *)(param_1 + 0x4c) + 0x70 + (int)local_190 * 0x88);
          pBVar9 = (BaseMatrix4 *)0x0;
          pBVar11 = pBVar13;
          BFSoldier::networkForceAnimationState(*(BFSoldier **)(param_1 + 0x3c),0,(int)local_184);
        }
        pBVar8 = *(BaseMatrix4 **)(param_1 + 0x3c);
        piVar1 = *(int **)(pBVar8 + 0x60);
        if (piVar1 != (int *)0x0) {
          if (((uint)local_174[0] & 2) != 0) {
            pBVar8 = (BaseMatrix4 *)
                     (**(code **)(*piVar1 + 0x40))
                               (piVar1,*(int *)(param_1 + 0x4c) + 0x14 + (int)local_190 * 0x88,
                                local_174[0],local_174[0]);
          }
          if (((uint)local_174[0] & 0x200) != 0) {
            pBVar8 = (BaseMatrix4 *)
                     (**(code **)(*piVar1 + 0x50))
                               (piVar1,*(int *)(param_1 + 0x4c) + 0x20 + (int)local_190 * 0x88,
                                local_174[0],local_174[0]);
          }
          uVar12 = (uint)local_174[0] & 0x400;
          if (uVar12 != 0) {
            pBVar8 = (BaseMatrix4 *)
                     (**(code **)(*piVar1 + 0x58))
                               (piVar1,*(int *)(param_1 + 0x4c) + 0x2c + (int)local_190 * 0x88,
                                uVar12,uVar12);
          }
          local_16c = (int *)0x0;
          local_168 = 0;
          local_164 = (IObject *)0x0;
          pBVar11 = pBVar8;
          (**(code **)(*piVar1 + 0x5c))(piVar1,&local_16c,pBVar8,pBVar8);
          local_16c = (int *)0x0;
          local_168 = 0;
          local_164 = (IObject *)0x0;
          (**(code **)(*piVar1 + 0x44))(piVar1,&local_16c);
          local_16c = (int *)0x0;
          local_168 = 0;
          local_164 = (IObject *)0x0;
          pBVar13 = (BaseMatrix4 *)&local_16c;
          pBVar9 = pBVar13;
          (**(code **)(*piVar1 + 0x54))(piVar1,pBVar13);
          local_184 = pBVar8;
        }
      }
      if (param_1[0x14] == (BitStream)0x0) {
        pBVar8 = local_174[0];
        if ((((uint)local_174[0] & 0x40) != 0) && (((uint)local_174[0] & 0x200) == 0)) {
          local_184 = *(BaseMatrix4 **)(*(int *)(param_1 + 0x4c) + 0x74 + (int)local_190 * 0x88);
          pBVar9 = (BaseMatrix4 *)0x1;
          pBVar8 = (BaseMatrix4 *)
                   BFSoldier::networkForceAnimationState
                             (*(BFSoldier **)(param_1 + 0x3c),1,(int)local_184);
          pBVar11 = pBVar13;
        }
        if (((char)local_174[0] < '\0') && (pBVar7 != (BaseMatrix4 *)0x0)) {
          lVar18 = (longdouble)(**(code **)(*(int *)pBVar7 + 0x1c))(pBVar7,pBVar9,local_184,pBVar11)
          ;
          uVar12 = *(uint *)(*(int *)(param_1 + 0x4c) + 0x78 + (int)local_190 * 0x88);
          pBVar9 = (BaseMatrix4 *)(float)uVar12;
          pBVar13 = (BaseMatrix4 *)(float)(lVar18 - (longdouble)uVar12);
          (**(code **)(*(int *)pBVar7 + 0x18))(pBVar7,pBVar9);
          if ((byte)((float)pBVar13 < 0.0 | (byte)((ushort)((ushort)NAN((float)pBVar13) << 10) >> 8)
                    | (byte)((ushort)((ushort)((float)pBVar13 == 0.0) << 0xe) >> 8)) != 0x40) {
            (**(code **)(**(int **)(param_1 + 0x3c) + 0xd8))
                      (*(undefined4 *)(param_1 + 0x3c),pBVar13);
            pBVar9 = pBVar13;
          }
          lVar18 = (longdouble)(**(code **)(*(int *)pBVar7 + 0x1c))(pBVar7);
          if ((longdouble)0 < lVar18) {
            pBVar8 = *(BaseMatrix4 **)(param_1 + 0x3c);
            pBVar8[0x245] = (BaseMatrix4)0x0;
          }
          else {
            pBVar8 = *(BaseMatrix4 **)(param_1 + 0x3c);
            pBVar8[0x245] = (BaseMatrix4)0x1;
          }
        }
        if (((uint)local_174[0] & 0x100) != 0) {
          pBVar9 = (BaseMatrix4 *)
                   (int)*(char *)(*(int *)(param_1 + 0x4c) + 0x7c + (int)local_190 * 0x88);
          pBVar11 = pBVar8;
          (**(code **)(**(int **)(param_1 + 0x3c) + 0x104))
                    (*(undefined4 *)(param_1 + 0x3c),pBVar9,pBVar8,pBVar8);
          pBVar7 = local_190;
          local_184 = pBVar8;
        }
        pBVar13 = (BaseMatrix4 *)((uint)local_174[0] & 0x800);
        if (pBVar13 != (BaseMatrix4 *)0x0) {
          uVar2 = *(ushort *)(*(int *)(param_1 + 0x4c) + 0x82 + (int)local_190 * 0x88);
          pBVar9 = (BaseMatrix4 *)(uint)uVar2;
          pBVar11 = pBVar13;
          BFSoldier::setStateBits(*(BFSoldier **)(param_1 + 0x3c),uVar2);
          local_184 = pBVar13;
        }
      }
      pBVar13 = *(BaseMatrix4 **)(param_1 + 0x3c);
      uVar12 = 0;
      local_16c = (int *)std::
                         __simple_alloc<std::_List_node<dice::ref2::world::ActiveKitPart*>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
      *local_16c = (int)local_16c;
      local_16c[1] = (int)local_16c;
      local_15c[0] = *local_16c;
      local_14c[0] = local_15c[0];
      std::list<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
      ::
      _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ActiveKitPart*,dice::ref2::world::ActiveKitPart*const&,dice::ref2::world::ActiveKitPart*const*>>
                (&local_16c,local_14c,**(undefined4 **)(pBVar13 + 0x11c),
                 *(undefined4 **)(pBVar13 + 0x11c),uVar12 & 0xffffff00,pBVar9,local_184,pBVar11);
      if ((int *)*local_16c != local_16c) {
        if (((uint)local_174[0] & 0x2000) == 0) {
          bVar17 = true;
        }
        else {
          bVar17 = *(char *)(*(int *)(param_1 + 0x4c) + 0x85 + (int)local_190 * 0x88) == '\0';
          pBVar13 = pBVar7;
        }
        ActiveKitPart::setCurrentState
                  ((ActiveKitPart *)((int *)*local_16c)[2],bVar17,pBVar13,pBVar13);
      }
      std::
      _List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
      ::clear((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
               *)&local_16c);
      std::__default_alloc_template<true,0>::deallocate(local_16c,0xc);
      return;
    }
    formatString((ref2 *)&local_16c,"error reading data",pBVar13,pBVar13);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c);
    std::operator<<(local_10c,(string *)&local_16c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_2c[0] = local_16c;
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      local_2c[0] = local_16c;
    }
  }
  else {
    formatString((ref2 *)local_2c,"error reading data",extraout_ECX,extraout_ECX);
    std::string::string((string *)local_12c,"",(allocator *)local_13c);
    std::string::string((string *)local_14c,"",(allocator *)local_15c);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = local_2c[0] + -1;
  iVar10 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar10 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -3));
  }
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  *(undefined1 *)((int)param_2 + 0x20) = 0;
  return;
}

