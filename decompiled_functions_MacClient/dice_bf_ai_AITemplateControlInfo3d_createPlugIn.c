/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::createPlugIn
 * Entry: 006657a0
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::createPlugIn(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplate*) */

AIObjectControlInfo *
dice::bf::ai::AITemplateControlInfo3d::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int iVar1;
  AIObjectControlInfo *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (AIObjectControlInfo::s_pool == 0xc) {
    if (DAT_00a954f4 == (undefined4 *)0x0) {
      if (DAT_00a954ec == DAT_00a954e8) {
        this = (AIObjectControlInfo *)0x0;
      }
      else {
        DAT_00a954ec = DAT_00a954ec + 1;
        puVar2 = operator_new(DAT_00a954e4 * 0x10 + 4);
        DAT_00a954f4 = puVar2 + 5;
        *puVar2 = DAT_00a954f0;
        iVar1 = 0x20;
        DAT_00a954f8 = DAT_00a954f4;
        DAT_00a954f0 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a954e4; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a954f8 = puVar3;
          iVar1 = iVar1 + 0x10;
          DAT_00a954f8 = puVar3;
        }
        this = (AIObjectControlInfo *)(puVar2 + 2);
        *DAT_00a954f8 = 0;
      }
    }
    else {
      this = (AIObjectControlInfo *)(DAT_00a954f4 + 1);
      DAT_00a954f4 = (undefined4 *)*DAT_00a954f4;
    }
  }
  else {
    this = operator_new(0xc);
  }
  if (this == (AIObjectControlInfo *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    AIObjectControlInfo::AIObjectControlInfo
              (this,(AIObject *)param_2,(AITemplateControlInfo *)param_1);
  }
  return this;
}


