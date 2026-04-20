/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateCover::createPlugIn
 * Entry: 00665c08
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateCover::createPlugIn(dice::bf::ai::AIObject*, dice::bf::ai::AITemplate*)
    */

AIObjectCover * dice::bf::ai::AITemplateCover::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int iVar1;
  AIObjectCover *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (AIObjectCover::s_pool == 0xc) {
    if (DAT_00a95584 == (undefined4 *)0x0) {
      if (DAT_00a9557c == DAT_00a95578) {
        this = (AIObjectCover *)0x0;
      }
      else {
        DAT_00a9557c = DAT_00a9557c + 1;
        puVar2 = operator_new(DAT_00a95574 * 0x10 + 4);
        DAT_00a95584 = puVar2 + 5;
        *puVar2 = DAT_00a95580;
        iVar1 = 0x20;
        DAT_00a95588 = DAT_00a95584;
        DAT_00a95580 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a95574; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a95588 = puVar3;
          iVar1 = iVar1 + 0x10;
          DAT_00a95588 = puVar3;
        }
        this = (AIObjectCover *)(puVar2 + 2);
        *DAT_00a95588 = 0;
      }
    }
    else {
      this = (AIObjectCover *)(DAT_00a95584 + 1);
      DAT_00a95584 = (undefined4 *)*DAT_00a95584;
    }
  }
  else {
    this = operator_new(0xc);
  }
  if (this == (AIObjectCover *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    AIObjectCover::AIObjectCover(this,(AIObject *)param_2,(AITemplateCover *)param_1);
  }
  return this;
}


