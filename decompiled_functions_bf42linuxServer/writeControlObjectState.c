// Original: writeControlObjectState
// Cleaned: writeControlObjectState
// Address: 0x08149320


/* dice::bf::GhostManager::writeControlObjectState(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::GhostManager::writeControlObjectState(GhostManager *this,BitStream *param_1)

{
  GhostManager GVar1;
  char cVar2;
  int iVar3;
  ICompositeObject *pIVar4;
  int *piVar5;
  int iVar6;
  ostream *this_00;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  allocator *paVar13;
  int local_17c [4];
  int local_16c;
  int local_168;
  int local_164;
  int local_15c [4];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  if (*(int *)(this + 0xe0) == -1) {
    return 0;
  }
  std::
  _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
  ::find((ushort *)local_2c);
  if (local_2c[0] == *(int *)(this + 0x100)) {
    return 0;
  }
  ref2::io::BitStream::beginWrite(param_1);
  ref2::io::BitStream::getPosition(param_1,(BSPosition *)local_2c);
  ref2::io::BitStream::skipBits(param_1,0xc);
  iVar3 = ref2::io::BitStream::getBitPosition(param_1);
  ref2::io::BitStream::writeSigned(param_1,*(int *)(this + 0xe0),0x20);
  GVar1 = this[0x128];
  this[0x128] = (GhostManager)0x0;
  ref2::io::BitStream::writeBool(param_1,(bool)GVar1);
  uVar10 = (**(code **)(*ref2::io::networkManager + 0x2c))
                     (ref2::io::networkManager,*(undefined2 *)(this + 0xd8));
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    std::string::string((string *)local_12c,"",local_13c);
    paVar13 = (allocator *)local_15c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar13);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar11,paVar13,uVar7);
    std::operator<<(local_10c,"Control object not found");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar5 = (int *)(local_14c[0] + -4);
    iVar6 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_12c[0] + -4);
    iVar6 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
  }
  ref2::io::BitStream::resetCompressionVector(param_1);
  iVar6 = *(int *)(*(int *)**(undefined4 **)((int)uVar10 + 0xc) + 0x18);
  if (iVar6 != 0) {
    piVar5 = *(int **)(iVar6 + 8);
    pIVar4 = (ICompositeObject *)0x0;
    if (piVar5 != (int *)0x0) {
      pIVar4 = (ICompositeObject *)
               (**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_ICompositeObject,0,0);
    }
    if (pIVar4 != (ICompositeObject *)0x0) {
      piVar5 = (int *)ref2::world::getRootParent(pIVar4);
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0x38))(piVar5);
    local_16c = *piVar5;
    local_168 = piVar5[1];
    local_164 = piVar5[2];
    ref2::io::BitStream::writeCompressedVector(param_1,(Vec3 *)&local_16c,1.0);
    ref2::io::BitStream::setCompressionVector(param_1,(Vec3 *)&local_16c);
  }
  ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + 0xd8),0x10);
  if ((*(int *)(this + 0xec) == -1) || (iVar6 = *(int *)(this + 0xf8), iVar6 < 1)) {
    uVar7 = extraout_ECX;
    ref2::io::BitStream::writeBool(param_1,false);
    uVar9 = *(int *)(this + 0xf4) + 1;
    uVar8 = uVar9;
    if ((int)uVar9 < 0) {
      uVar8 = *(int *)(this + 0xf4) + 8;
    }
    uVar9 = uVar9 - (uVar8 & 0xfffffff8);
    uVar7 = (**(code **)(*ref2::io::networkManager + 0x40))
                      (ref2::io::networkManager,*(int *)(this + 0xf0) + uVar9 * 0x402,
                       *(undefined2 *)(this + 0xd8),uVar7);
    if ((char)uVar7 == '\0') {
      ref2::io::BitStream::cancelWrite(param_1);
      std::string::string((string *)&local_16c,"",(allocator *)local_15c);
      std::string::string((string *)local_14c,"",local_13c);
      ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)&local_16c);
      std::operator<<(local_10c,"Failed to get baseLine");
      ref2::Debug::~Debug(local_11c);
      LOCK();
      piVar5 = (int *)(local_14c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_16c + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
      }
      goto LAB_0814959a;
    }
    uVar12 = 3;
    uVar8 = uVar9;
    ref2::io::BitStream::writeUnsigned(param_1,uVar9,3);
    ref2::io::BitStream::getPosition(param_1,(BSPosition *)&local_16c);
    cVar2 = (**(code **)(*ref2::io::networkManager + 0x30))
                      (ref2::io::networkManager,param_1,*(undefined2 *)(this + 0xd8),0,
                       ref2::io::StatePrecisionFull,0,uVar12,uVar7);
    if (cVar2 == '\0') {
      ref2::io::BitStream::cancelWrite(param_1);
      goto LAB_0814959a;
    }
    *(uint *)(this + 0xf4) = uVar9;
    *(uint *)(this + 0xe8) = uVar9;
    *(undefined4 *)(this + 0xf8) = m_numDeltasPerBaseLine;
LAB_08149540:
    iVar6 = ref2::io::BitStream::getBitPosition(param_1);
    uVar9 = iVar6 - iVar3;
    ref2::io::BitStream::setWritePosition(param_1,(BSPosition *)local_2c);
    if (0xfff < uVar9) {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar13 = (allocator *)local_14c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar13);
      ref2::Debug::Debug(local_11c,4,(string *)local_15c,0,local_17c,puVar11,paVar13,uVar8);
      this_00 = std::operator<<(local_10c,"control object size is to big!!! ");
      std::ostream::operator<<(this_00,uVar9);
      ref2::Debug::~Debug(local_11c);
      LOCK();
      piVar5 = (int *)(local_15c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_17c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
    }
    ref2::io::BitStream::writeUnsigned(param_1,uVar9,0xc);
    ref2::io::BitStream::resetWritePosition(param_1);
    if (param_1[0x20] == (BitStream)0x0) {
      ref2::io::BitStream::endWrite(param_1);
      return 1;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  else {
    ref2::io::BitStream::writeBool(param_1,true);
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xec),3);
    ref2::io::BitStream::getPosition(param_1,(BSPosition *)local_17c);
    cVar2 = (**(code **)(*ref2::io::networkManager + 0x4c))
                      (ref2::io::networkManager,param_1,*(undefined2 *)(this + 0xd8),
                       *(int *)(this + 0xf0) + *(int *)(this + 0xec) * 0x402,0,
                       ref2::io::StatePrecisionFull,0,iVar6);
    if (cVar2 != '\0') {
      uVar8 = *(int *)(this + 0xf8) - 1;
      *(uint *)(this + 0xf8) = uVar8;
      goto LAB_08149540;
    }
  }
  ref2::io::BitStream::cancelWrite(param_1);
LAB_0814959a:
  ref2::io::BitStream::resetCompressionVector(param_1);
  return 0;
}

