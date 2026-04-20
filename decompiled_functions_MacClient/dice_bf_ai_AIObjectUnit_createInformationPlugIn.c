/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::createInformationPlugIn
 * Entry: 00662390
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::createInformationPlugIn(unsigned int, __bool8) */

IPIUnit * dice::bf::ai::AIObjectUnit::createInformationPlugIn(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  IPIUnit *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  Information *pIVar5;
  string asStack_c0 [12];
  string asStack_b4 [12];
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
  if (IPIUnit::s_pool == 0x1c) {
    if (DAT_00a95fa4 == (undefined4 *)0x0) {
      if (DAT_00a95f9c == DAT_00a95f98) {
        this = (IPIUnit *)0x0;
      }
      else {
        DAT_00a95f9c = DAT_00a95f9c + 1;
        puVar2 = operator_new(DAT_00a95f94 * 0x20 + 4);
        DAT_00a95fa4 = puVar2 + 9;
        *puVar2 = DAT_00a95fa0;
        iVar1 = 0x40;
        DAT_00a95fa8 = DAT_00a95fa4;
        DAT_00a95fa0 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a95f94; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a95fa8 = puVar3;
          iVar1 = iVar1 + 0x20;
          DAT_00a95fa8 = puVar3;
        }
        this = (IPIUnit *)(puVar2 + 2);
        *DAT_00a95fa8 = 0;
      }
    }
    else {
      this = (IPIUnit *)(DAT_00a95fa4 + 1);
      DAT_00a95fa4 = (undefined4 *)*DAT_00a95fa4;
    }
  }
  else {
    this = operator_new(0x1c);
  }
  if (this == (IPIUnit *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    IPIUnit::IPIUnit(this,pIVar5);
  }
  return this;
}


