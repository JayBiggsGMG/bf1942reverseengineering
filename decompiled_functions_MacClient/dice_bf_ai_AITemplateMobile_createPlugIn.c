/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateMobile::createPlugIn
 * Entry: 00666c00
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateMobile::createPlugIn(dice::bf::ai::AIObject*, dice::bf::ai::AITemplate*)
    */

AIObjectMobile * dice::bf::ai::AITemplateMobile::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int iVar1;
  AIObjectMobile *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (AIObjectMobile::s_pool == 0x34) {
    if (DAT_00a955cc == (undefined4 *)0x0) {
      if (DAT_00a955c4 == DAT_00a955c0) {
        this = (AIObjectMobile *)0x0;
      }
      else {
        DAT_00a955c4 = DAT_00a955c4 + 1;
        puVar2 = operator_new(DAT_00a955bc * 0x38 + 4);
        DAT_00a955cc = puVar2 + 0xf;
        *puVar2 = DAT_00a955c8;
        iVar1 = 0x70;
        DAT_00a955d0 = DAT_00a955cc;
        DAT_00a955c8 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a955bc; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a955d0 = puVar3;
          iVar1 = iVar1 + 0x38;
          DAT_00a955d0 = puVar3;
        }
        this = (AIObjectMobile *)(puVar2 + 2);
        *DAT_00a955d0 = 0;
      }
    }
    else {
      this = (AIObjectMobile *)(DAT_00a955cc + 1);
      DAT_00a955cc = (undefined4 *)*DAT_00a955cc;
    }
  }
  else {
    this = operator_new(0x34);
  }
  if (this == (AIObjectMobile *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    AIObjectMobile::AIObjectMobile(this,(AIObject *)param_2,(AITemplateMobile *)param_1);
  }
  return this;
}


