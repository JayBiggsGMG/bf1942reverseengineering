/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::createInformationPlugIn
 * Entry: 0065afc0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::createInformationPlugIn(unsigned int, __bool8) */

IPIMobileReal * __thiscall
dice::bf::ai::AIObjectMobile::createInformationPlugIn
          (undefined8 param_1,ulonglong param_2,char param_3)

{
  int iVar1;
  IPIMobileReal *this;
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
    if (IPIMobileKnown::s_pool == 0x3c) {
      if (DAT_00a95e64 == (undefined4 *)0x0) {
        if (DAT_00a95e5c == DAT_00a95e58) {
          this = (IPIMobileReal *)0x0;
        }
        else {
          DAT_00a95e5c = DAT_00a95e5c + 1;
          puVar2 = operator_new(DAT_00a95e54 * 0x40 + 4);
          DAT_00a95e64 = puVar2 + 0x11;
          *puVar2 = DAT_00a95e60;
          iVar1 = 0x80;
          DAT_00a95e68 = DAT_00a95e64;
          DAT_00a95e60 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95e54; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95e68 = puVar3;
            iVar1 = iVar1 + 0x40;
            DAT_00a95e68 = puVar3;
          }
          this = (IPIMobileReal *)(puVar2 + 2);
          *DAT_00a95e68 = 0;
        }
      }
      else {
        this = (IPIMobileReal *)(DAT_00a95e64 + 1);
        DAT_00a95e64 = (undefined4 *)*DAT_00a95e64;
      }
    }
    else {
      this = operator_new(0x3c);
    }
    if (this == (IPIMobileReal *)0x0) {
      std::string::string(asStack_158,"");
      std::string::string(asStack_14c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_158,0,asStack_14c);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_14c);
      std::string::~string(asStack_158);
    }
    else {
      IPIMobileKnown::IPIMobileKnown((IPIMobileKnown *)this,pIVar5);
    }
  }
  else {
    if (IPIMobileReal::s_pool == 8) {
      if (DAT_00a95eac == (undefined4 *)0x0) {
        if (DAT_00a95ea4 == DAT_00a95ea0) {
          this = (IPIMobileReal *)0x0;
        }
        else {
          DAT_00a95ea4 = DAT_00a95ea4 + 1;
          puVar2 = operator_new(DAT_00a95e9c * 0xc + 4);
          DAT_00a95eac = puVar2 + 4;
          *puVar2 = DAT_00a95ea8;
          iVar1 = 0x18;
          DAT_00a95eb0 = DAT_00a95eac;
          DAT_00a95ea8 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95e9c; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95eb0 = puVar3;
            iVar1 = iVar1 + 0xc;
            DAT_00a95eb0 = puVar3;
          }
          this = (IPIMobileReal *)(puVar2 + 2);
          *DAT_00a95eb0 = 0;
        }
      }
      else {
        this = (IPIMobileReal *)(DAT_00a95eac + 1);
        DAT_00a95eac = (undefined4 *)*DAT_00a95eac;
      }
    }
    else {
      this = operator_new(8);
    }
    if (this == (IPIMobileReal *)0x0) {
      std::string::string(asStack_170,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_170,0,asStack_164);
      std::operator<<(aoStack_120,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_140);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
    }
    else {
      IPIMobileReal::IPIMobileReal(this,pIVar5);
    }
  }
  return this;
}


