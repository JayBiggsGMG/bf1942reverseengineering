/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::createInformationPlugIn
 * Entry: 00657c34
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::createInformationPlugIn(unsigned int, __bool8) */

IPIArmamentReal * __thiscall
dice::bf::ai::AIObjectArmament::createInformationPlugIn
          (undefined8 param_1_00,uint param_1,char param_3)

{
  int iVar1;
  IPIArmamentReal *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  Information *pIVar5;
  uint uStack0000001c;
  uint auStack_190 [2];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  if (((param_1 & 0xffff) == 0) ||
     (puVar2 = (undefined4 *)(*informationManager + ((param_1 & 0xffff) - 1) * 8),
     param_1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
    pIVar5 = (Information *)0x0;
  }
  else {
    pIVar5 = (Information *)*puVar2;
  }
  uStack0000001c = param_1;
  if (param_3 == '\0') {
    if (IPIArmamentKnown::s_pool == 0x1c) {
      if (DAT_00a95c7c == (undefined4 *)0x0) {
        if (DAT_00a95c74 == DAT_00a95c70) {
          this = (IPIArmamentReal *)0x0;
        }
        else {
          DAT_00a95c74 = DAT_00a95c74 + 1;
          puVar2 = operator_new(DAT_00a95c6c * 0x20 + 4);
          DAT_00a95c7c = puVar2 + 9;
          *puVar2 = DAT_00a95c78;
          iVar1 = 0x40;
          DAT_00a95c80 = DAT_00a95c7c;
          DAT_00a95c78 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95c6c; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95c80 = puVar3;
            iVar1 = iVar1 + 0x20;
            DAT_00a95c80 = puVar3;
          }
          this = (IPIArmamentReal *)(puVar2 + 2);
          *DAT_00a95c80 = 0;
        }
      }
      else {
        this = (IPIArmamentReal *)(DAT_00a95c7c + 1);
        DAT_00a95c7c = (undefined4 *)*DAT_00a95c7c;
      }
    }
    else {
      this = operator_new(0x1c);
    }
    if (this == (IPIArmamentReal *)0x0) {
      std::string::string(asStack_170,"");
      std::string::string(asStack_164,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_170,0,asStack_164);
      std::operator<<(aoStack_a0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
    }
    else {
      IPIArmamentKnown::IPIArmamentKnown((IPIArmamentKnown *)this,pIVar5);
    }
  }
  else {
    if (IPIArmamentReal::s_pool == 8) {
      if (DAT_00a95d04 == (undefined4 *)0x0) {
        if (DAT_00a95cfc == DAT_00a95cf8) {
          this = (IPIArmamentReal *)0x0;
        }
        else {
          DAT_00a95cfc = DAT_00a95cfc + 1;
          puVar2 = operator_new(DAT_00a95cf4 * 0xc + 4);
          DAT_00a95d04 = puVar2 + 4;
          *puVar2 = DAT_00a95d00;
          iVar1 = 0x18;
          DAT_00a95d08 = DAT_00a95d04;
          DAT_00a95d00 = puVar2;
          for (uVar4 = 2; uVar4 < DAT_00a95cf4; uVar4 = uVar4 + 1) {
            puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
            *DAT_00a95d08 = puVar3;
            iVar1 = iVar1 + 0xc;
            DAT_00a95d08 = puVar3;
          }
          this = (IPIArmamentReal *)(puVar2 + 2);
          *DAT_00a95d08 = 0;
        }
      }
      else {
        this = (IPIArmamentReal *)(DAT_00a95d04 + 1);
        DAT_00a95d04 = (undefined4 *)*DAT_00a95d04;
      }
    }
    else {
      this = operator_new(8);
    }
    if (this == (IPIArmamentReal *)0x0) {
      std::string::string(asStack_188,"");
      std::string::string(asStack_17c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_188,0,asStack_17c);
      std::operator<<(aoStack_138,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_158);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_188);
    }
    else {
      IPIArmamentReal::IPIArmamentReal(this,pIVar5);
    }
  }
  std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::insert_one
            (auStack_190);
  return this;
}


