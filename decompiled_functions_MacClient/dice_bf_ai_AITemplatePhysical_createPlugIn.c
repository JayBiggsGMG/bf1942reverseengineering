/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePhysical::createPlugIn
 * Entry: 00666f10
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePhysical::createPlugIn(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplate*) */

AIObjectPhysical *
dice::bf::ai::AITemplatePhysical::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int iVar1;
  AIObjectPhysical *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (AIObjectPhysical::s_pool == 0x10) {
    if (DAT_00a95654 == (undefined4 *)0x0) {
      if (DAT_00a9564c == DAT_00a95648) {
        this = (AIObjectPhysical *)0x0;
      }
      else {
        DAT_00a9564c = DAT_00a9564c + 1;
        puVar2 = operator_new(DAT_00a95644 * 0x14 + 4);
        DAT_00a95654 = puVar2 + 6;
        *puVar2 = DAT_00a95650;
        iVar1 = 0x28;
        DAT_00a95658 = DAT_00a95654;
        DAT_00a95650 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a95644; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a95658 = puVar3;
          iVar1 = iVar1 + 0x14;
          DAT_00a95658 = puVar3;
        }
        this = (AIObjectPhysical *)(puVar2 + 2);
        *DAT_00a95658 = 0;
      }
    }
    else {
      this = (AIObjectPhysical *)(DAT_00a95654 + 1);
      DAT_00a95654 = (undefined4 *)*DAT_00a95654;
    }
  }
  else {
    this = operator_new(0x10);
  }
  if (this == (AIObjectPhysical *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    AIObjectPhysical::AIObjectPhysical(this,(AIObject *)param_2,(AITemplatePhysical *)param_1);
  }
  return this;
}


