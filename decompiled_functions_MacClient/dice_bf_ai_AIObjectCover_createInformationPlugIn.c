/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::createInformationPlugIn
 * Entry: 0065a590
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::createInformationPlugIn(unsigned int, __bool8) */

IPICover *
dice::bf::ai::AIObjectCover::createInformationPlugIn(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  IPICover *this;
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
  if (IPICover::s_pool == 0xc) {
    if (DAT_00a95ddc == (undefined4 *)0x0) {
      if (DAT_00a95dd4 == DAT_00a95dd0) {
        this = (IPICover *)0x0;
      }
      else {
        DAT_00a95dd4 = DAT_00a95dd4 + 1;
        puVar2 = operator_new(DAT_00a95dcc * 0x10 + 4);
        DAT_00a95ddc = puVar2 + 5;
        *puVar2 = DAT_00a95dd8;
        iVar1 = 0x20;
        DAT_00a95de0 = DAT_00a95ddc;
        DAT_00a95dd8 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a95dcc; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a95de0 = puVar3;
          iVar1 = iVar1 + 0x10;
          DAT_00a95de0 = puVar3;
        }
        this = (IPICover *)(puVar2 + 2);
        *DAT_00a95de0 = 0;
      }
    }
    else {
      this = (IPICover *)(DAT_00a95ddc + 1);
      DAT_00a95ddc = (undefined4 *)*DAT_00a95ddc;
    }
  }
  else {
    this = operator_new(0xc);
  }
  if (this == (IPICover *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    IPICover::IPICover(this,pIVar5);
  }
  return this;
}


