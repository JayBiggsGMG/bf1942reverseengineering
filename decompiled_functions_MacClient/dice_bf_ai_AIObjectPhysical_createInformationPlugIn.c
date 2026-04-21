/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::createInformationPlugIn
 * Entry: 0065bd10
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::createInformationPlugIn(unsigned int, __bool8) */

IPIPhysicalReal * __thiscall
dice::bf::ai::AIObjectPhysical::createInformationPlugIn
          (undefined8 param_1,ulonglong param_2,char param_3)

{
  int iVar1;
  IPIPhysicalReal *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  Information *pIVar5;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  Debug aDStack_140 [32];
  ostream aoStack_120 [120];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (((param_2 & 0xffff) == 0) ||
     (puVar2 = (undefined4 *)
               (*informationManager + (int)(((param_2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (param_2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    pIVar5 = (Information *)0x0;
  }
  else {
    pIVar5 = (Information *)*puVar2;
  }
  if (param_3 == '\0') {
    if (IPIPhysicalKnown::s_pool == 0x20) {
      if (DAT_00a95f14 == (undefined4 *)0x0) {
        if (DAT_00a95f0c == DAT_00a95f08) {
          this = (IPIPhysicalReal *)0x0;
        }
        else {
          DAT_00a95f0c = DAT_00a95f0c + 1;
          puVar2 = operator_new(DAT_00a95f04 * 0x24 + 4);
          DAT_00a95f14 = puVar2 + 10;
          *puVar2 = DAT_00a95f10;
          iVar1 = 0x48;
          DAT_00a95f18 = DAT_00a95f14;
          DAT_00a95f10 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95f04; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95f18 = puVar3;
            iVar1 = iVar1 + 0x24;
            DAT_00a95f18 = puVar3;
          }
          this = (IPIPhysicalReal *)(puVar2 + 2);
          *DAT_00a95f18 = 0;
        }
      }
      else {
        this = (IPIPhysicalReal *)(DAT_00a95f14 + 1);
        DAT_00a95f14 = (undefined4 *)*DAT_00a95f14;
      }
    }
    else {
      this = operator_new(0x20);
    }
    if (this == (IPIPhysicalReal *)0x0) {
      std::string::string(asStack_158,"");
      std::string::string(asStack_14c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_158,0,asStack_14c);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_14c);
      std::string::~string(asStack_158);
    }
    else {
      IPIPhysicalKnown::IPIPhysicalKnown((IPIPhysicalKnown *)this,pIVar5);
    }
  }
  else {
    if (IPIPhysicalReal::s_pool == 0xc) {
      if (DAT_00a95f5c == (undefined4 *)0x0) {
        if (DAT_00a95f54 == DAT_00a95f50) {
          this = (IPIPhysicalReal *)0x0;
        }
        else {
          DAT_00a95f54 = DAT_00a95f54 + 1;
          puVar2 = operator_new(DAT_00a95f4c * 0x10 + 4);
          DAT_00a95f5c = puVar2 + 5;
          *puVar2 = DAT_00a95f58;
          iVar1 = 0x20;
          DAT_00a95f60 = DAT_00a95f5c;
          DAT_00a95f58 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95f4c; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95f60 = puVar3;
            iVar1 = iVar1 + 0x10;
            DAT_00a95f60 = puVar3;
          }
          this = (IPIPhysicalReal *)(puVar2 + 2);
          *DAT_00a95f60 = 0;
        }
      }
      else {
        this = (IPIPhysicalReal *)(DAT_00a95f5c + 1);
        DAT_00a95f5c = (undefined4 *)*DAT_00a95f5c;
      }
    }
    else {
      this = operator_new(0xc);
    }
    if (this == (IPIPhysicalReal *)0x0) {
      std::string::string(asStack_170,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_170,0,asStack_164);
      std::operator<<(aoStack_120,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_140);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
    }
    else {
      IPIPhysicalReal::IPIPhysicalReal(this,pIVar5);
    }
  }
  return this;
}


