/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::createPlugIn
 * Entry: 00667700
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::createPlugIn(dice::bf::ai::AIObject*, dice::bf::ai::AITemplate*) */

AIObjectUnit * dice::bf::ai::AITemplateUnit::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int iVar1;
  AIObjectUnit *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (AIObjectUnit::s_pool == 0x18) {
    if (DAT_00a958bc == (undefined4 *)0x0) {
      if (DAT_00a958b4 == DAT_00a958b0) {
        this = (AIObjectUnit *)0x0;
      }
      else {
        DAT_00a958b4 = DAT_00a958b4 + 1;
        puVar2 = operator_new(DAT_00a958ac * 0x1c + 4);
        DAT_00a958bc = puVar2 + 8;
        *puVar2 = DAT_00a958b8;
        iVar1 = 0x38;
        DAT_00a958c0 = DAT_00a958bc;
        DAT_00a958b8 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a958ac; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a958c0 = puVar3;
          iVar1 = iVar1 + 0x1c;
          DAT_00a958c0 = puVar3;
        }
        this = (AIObjectUnit *)(puVar2 + 2);
        *DAT_00a958c0 = 0;
      }
    }
    else {
      this = (AIObjectUnit *)(DAT_00a958bc + 1);
      DAT_00a958bc = (undefined4 *)*DAT_00a958bc;
    }
  }
  else {
    this = operator_new(0x18);
  }
  if (this == (AIObjectUnit *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    AIObjectUnit::AIObjectUnit(this,(AIObject *)param_2,(AITemplateUnit *)param_1);
  }
  return this;
}


