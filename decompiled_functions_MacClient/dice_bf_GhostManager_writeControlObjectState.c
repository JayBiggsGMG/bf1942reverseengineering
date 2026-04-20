/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::writeControlObjectState
 * Entry: 003e05a0
 * Naming: semantic
 */


/* dice::bf::GhostManager::writeControlObjectState(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::GhostManager::writeControlObjectState(GhostManager *this,BitStream *param_1)

{
  GhostManager GVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  undefined4 *puVar8;
  char cVar9;
  ostream *this_00;
  longlong lVar10;
  uint uVar11;
  GhostManager *local_260 [2];
  BSPosition aBStack_258 [16];
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  BSPosition aBStack_238 [16];
  BSPosition aBStack_228 [16];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (*(int *)(this + 200) == -1) {
    uVar3 = 0;
  }
  else {
    std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
    find<unsigned_short>((ushort *)local_260);
    if (local_260[0] == this + 0xec) {
      uVar3 = 0;
    }
    else {
      ref2::io::BitStream::beginWrite(param_1);
      ref2::io::BitStream::getPosition(param_1,aBStack_258);
      ref2::io::BitStream::skipBits(param_1,0xc);
      iVar4 = ref2::io::BitStream::getBitPosition(param_1);
      ref2::io::BitStream::writeSigned((int)param_1,*(int *)(this + 200));
      GVar1 = this[0x110];
      this[0x110] = (GhostManager)0x0;
      ref2::io::BitStream::writeBool(param_1,GVar1);
      iVar5 = (**(code **)(*ref2::io::networkManager + 0x2c))
                        (ref2::io::networkManager,*(undefined2 *)(this + 0xc0));
      if (iVar5 == 0) {
        std::string::string(asStack_218,"");
        std::string::string(asStack_20c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_218,0,asStack_20c);
        std::operator<<(aoStack_1c8,"Control object not found");
        ref2::Debug::~Debug(aDStack_1e8);
        std::string::~string(asStack_20c);
        std::string::~string(asStack_218);
      }
      ref2::io::BitStream::resetCompressionVector(param_1);
      iVar5 = *(int *)(*(int *)**(undefined4 **)(iVar5 + 0xc) + 0x18);
      if (iVar5 != 0) {
        piVar7 = *(int **)(iVar5 + 8);
        if (piVar7 == (int *)0x0) {
          pIVar6 = (ICompositeObject *)0x0;
        }
        else {
          pIVar6 = (ICompositeObject *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
        if (pIVar6 != (ICompositeObject *)0x0) {
          piVar7 = (int *)ref2::world::getRootParent(pIVar6);
        }
        puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x30))();
        local_240 = puVar8[2];
        local_244 = puVar8[1];
        local_248 = *puVar8;
        ref2::io::BitStream::writeCompressedVector(param_1,(Vec3 *)&local_248,1.0);
        ref2::io::BitStream::setCompressionVector(param_1,(Vec3 *)&local_248);
      }
      ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)*(ushort *)(this + 0xc0));
      if ((*(int *)(this + 0xd4) == -1) || (*(int *)(this + 0xe0) < 1)) {
        ref2::io::BitStream::writeBool(param_1,0);
        lVar10 = (longlong)((ulonglong)*(uint *)(this + 0xdc) + 1 << 0x20) >> 0x3f;
        uVar2 = ((ulonglong)*(uint *)(this + 0xdc) + 1 & 7) * 0x20000000 + lVar10;
        lVar10 = ((uVar2 & 0x1fffffff) << 3 | (uVar2 << 0x20) >> 0x3d) - lVar10;
        cVar9 = (**(code **)(*ref2::io::networkManager + 0x40))
                          (ref2::io::networkManager,
                           (ulonglong)*(uint *)(this + 0xd8) + lVar10 * 0x402,
                           *(undefined2 *)(this + 0xc0));
        if (cVar9 == '\0') {
          ref2::io::BitStream::cancelWrite(param_1);
          std::string::string(asStack_200,"");
          std::string::string(asStack_20c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_200,0,asStack_20c);
          std::operator<<(aoStack_130,"Failed to get baseLine");
          ref2::Debug::~Debug(aDStack_150);
          std::string::~string(asStack_20c);
          std::string::~string(asStack_200);
          ref2::io::BitStream::resetCompressionVector(param_1);
          return 0;
        }
        iVar5 = (int)lVar10;
        ref2::io::BitStream::writeUnsigned((uint)param_1,iVar5);
        ref2::io::BitStream::getPosition(param_1,aBStack_238);
        cVar9 = (**(code **)(*ref2::io::networkManager + 0x30))
                          (ref2::io::networkManager,param_1,*(undefined2 *)(this + 0xc0),0,3,0);
        if (cVar9 == '\0') {
          ref2::io::BitStream::cancelWrite(param_1);
          ref2::io::BitStream::resetCompressionVector(param_1);
          return 0;
        }
        *(int *)(this + 0xdc) = iVar5;
        *(int *)(this + 0xd0) = iVar5;
        *(undefined4 *)(this + 0xe0) = m_numDeltasPerBaseLine;
      }
      else {
        ref2::io::BitStream::writeBool(param_1,1);
        ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0xd4));
        ref2::io::BitStream::getPosition(param_1,aBStack_228);
        cVar9 = (**(code **)(*ref2::io::networkManager + 0x4c))
                          (ref2::io::networkManager,param_1,*(undefined2 *)(this + 0xc0),
                           (ulonglong)*(uint *)(this + 0xd8) +
                           (ulonglong)*(uint *)(this + 0xd4) * 0x402,0,3,0);
        if (cVar9 == '\0') {
          ref2::io::BitStream::cancelWrite(param_1);
          ref2::io::BitStream::resetCompressionVector(param_1);
          return 0;
        }
        *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + -1;
      }
      iVar5 = ref2::io::BitStream::getBitPosition(param_1);
      uVar11 = iVar5 - iVar4;
      ref2::io::BitStream::setWritePosition(param_1,aBStack_258);
      if (0xfff < uVar11) {
        std::string::string(asStack_1f4,"");
        std::string::string(asStack_20c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_1f4,0,asStack_20c);
        this_00 = std::operator<<(aoStack_98,"control object size is to big!!! ");
        std::ostream::operator<<(this_00,uVar11);
        ref2::Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_20c);
        std::string::~string(asStack_1f4);
      }
      ref2::io::BitStream::writeUnsigned((uint)param_1,uVar11);
      ref2::io::BitStream::resetWritePosition(param_1);
      if (param_1[0x20] == (BitStream)0x0) {
        ref2::io::BitStream::endWrite(param_1);
        uVar3 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x24) = 0;
        param_1[0x20] = (BitStream)0x0;
        ref2::io::BitStream::cancelWrite(param_1);
        ref2::io::BitStream::resetCompressionVector(param_1);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


