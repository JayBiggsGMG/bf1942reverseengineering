/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::readControlObjectState
 * Entry: 003e0a78
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003e0b38) */
/* dice::bf::GhostManager::readControlObjectState(dice::ref2::io::BitStream*) */

undefined8 __thiscall
dice::bf::GhostManager::readControlObjectState(GhostManager *this,BitStream *param_1)

{
  uint uVar5;
  int iVar6;
  undefined8 uVar1;
  GhostManager GVar10;
  ulonglong uVar2;
  int iVar7;
  char cVar11;
  longlong lVar3;
  ulonglong uVar4;
  int *piVar8;
  ostream *poVar9;
  BitStream aBStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [16];
  Debug aDStack_298 [32];
  ostream aoStack_278 [120];
  Debug aDStack_200 [32];
  ostream aoStack_1e0 [120];
  Debug aDStack_168 [32];
  undefined1 auStack_148 [120];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  uVar5 = ref2::io::BitStream::readUnsigned(param_1,0xc);
  iVar6 = ref2::io::BitStream::getBitPosition(param_1);
  uVar1 = ref2::io::BitStream::readSigned(param_1,0x20);
  GVar10 = (GhostManager)ref2::io::BitStream::readBool(param_1);
  this[0x110] = GVar10;
  ref2::io::BitStream::resetCompressionVector(param_1);
  ref2::io::BitStream::readCompressedVector(aBStack_2f0,1.0);
  ref2::io::BitStream::setCompressionVector(param_1,aBStack_2f0);
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  uVar2 = uVar2 & 0xffff;
  if (param_1[0x20] != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
    return 0;
  }
  iVar7 = (**(code **)(*ref2::io::networkManager + 0x28))(ref2::io::networkManager,uVar2);
  if (iVar7 == 0) {
    std::string::string(asStack_2c0,"");
    std::string::string(asStack_2e4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_2c0,0,asStack_2e4);
    ref2::formatString((char *)asStack_2b4,"Control object not found!!! id %d",uVar2);
    std::operator<<(auStack_148,asStack_2b4);
    std::string::~string(asStack_2b4);
    ref2::Debug::~Debug(aDStack_168);
    std::string::~string(asStack_2e4);
    std::string::~string(asStack_2c0);
  }
  else {
    cVar11 = ref2::io::BitStream::readBool(param_1);
    if (cVar11 == '\0') {
      uVar4 = ref2::io::BitStream::readUnsigned(param_1,3);
      if (param_1[0x20] != (BitStream)0x0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        param_1[0x20] = (BitStream)0x0;
        return 0;
      }
      if (7 < (uVar4 & 0xffffffff)) {
        std::string::string(asStack_2d8,"");
        std::string::string(asStack_2e4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_298,4,asStack_2d8,0,asStack_2e4);
        std::operator<<(aoStack_278,"Invalid server baseLineIndex");
        ref2::Debug::~Debug(aDStack_298);
        std::string::~string(asStack_2e4);
        std::string::~string(asStack_2d8);
      }
      (**(code **)(*ref2::io::networkManager + 0x3c))
                ((double)(float)(*(double *)(this + 0x74) * 1000.0),ref2::io::networkManager,param_1
                 ,uVar2);
      cVar11 = (**(code **)(*ref2::io::networkManager + 0x40))
                         (ref2::io::networkManager,(ulonglong)*(uint *)(this + 0xd8) + uVar4 * 0x402
                          ,uVar2);
      if (cVar11 == '\0') {
        std::string::string(asStack_2cc,"");
        std::string::string(asStack_2e4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_200,4,asStack_2cc,0,asStack_2e4);
        std::operator<<(aoStack_1e0,"Failed to get baseLine");
        ref2::Debug::~Debug(aDStack_200);
        std::string::~string(asStack_2e4);
        std::string::~string(asStack_2cc);
        return 0;
      }
    }
    else {
      lVar3 = ref2::io::BitStream::readUnsigned(param_1,3);
      if (param_1[0x20] != (BitStream)0x0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        param_1[0x20] = (BitStream)0x0;
        return 0;
      }
      (**(code **)(*ref2::io::networkManager + 0x54))
                ((double)(float)(*(double *)(this + 0x74) * 1000.0),ref2::io::networkManager,param_1
                 ,uVar2,(ulonglong)*(uint *)(this + 0xd8) + lVar3 * 0x402);
    }
    if (param_1[0x20] != (BitStream)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      param_1[0x20] = (BitStream)0x0;
      return 0;
    }
  }
  piVar8 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
  if ((piVar8 == (int *)0x0) ||
     (cVar11 = (**(code **)(*piVar8 + 0xa0))
                         ((double)(1.0 / _g_simulationFps),piVar8,param_1,uVar2,uVar1,
                          *(undefined4 *)(this + 0x7c)), cVar11 != '\0')) {
    iVar7 = ref2::io::BitStream::getBitPosition(param_1);
    if (iVar7 - iVar6 != uVar5) {
      std::string::string(asStack_2a8,"");
      std::string::string(asStack_2e4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_2a8,0,asStack_2e4);
      poVar9 = std::operator<<(aoStack_b0,"Size differs bits read ");
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,iVar7 - iVar6);
      poVar9 = std::operator<<(poVar9," indicated size ");
      std::ostream::operator<<(poVar9,uVar5);
      ref2::Debug::~Debug(aDStack_d0);
      std::string::~string(asStack_2e4);
      std::string::~string(asStack_2a8);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


