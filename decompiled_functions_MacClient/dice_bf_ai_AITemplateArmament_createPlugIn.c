/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateArmament::createPlugIn
 * Entry: 006635bc
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateArmament::createPlugIn(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplate*) */

AIObjectArmament *
dice::bf::ai::AITemplateArmament::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  int iVar1;
  AIObjectArmament *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (AIObjectArmament::s_pool == 0x28) {
    if (DAT_00a9546c == (undefined4 *)0x0) {
      if (DAT_00a95464 == DAT_00a95460) {
        this = (AIObjectArmament *)0x0;
      }
      else {
        DAT_00a95464 = DAT_00a95464 + 1;
        puVar2 = operator_new(DAT_00a9545c * 0x2c + 4);
        DAT_00a9546c = puVar2 + 0xc;
        *puVar2 = DAT_00a95468;
        iVar1 = 0x58;
        DAT_00a95470 = DAT_00a9546c;
        DAT_00a95468 = puVar2;
        for (uVar4 = 2; uVar4 < DAT_00a9545c; uVar4 = uVar4 + 1) {
          puVar3 = (undefined4 *)((int)puVar2 + iVar1 + 4);
          *DAT_00a95470 = puVar3;
          iVar1 = iVar1 + 0x2c;
          DAT_00a95470 = puVar3;
        }
        this = (AIObjectArmament *)(puVar2 + 2);
        *DAT_00a95470 = 0;
      }
    }
    else {
      this = (AIObjectArmament *)(DAT_00a9546c + 1);
      DAT_00a9546c = (undefined4 *)*DAT_00a9546c;
    }
  }
  else {
    this = operator_new(0x28);
  }
  if (this == (AIObjectArmament *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  else {
    AIObjectArmament::AIObjectArmament(this,(AIObject *)param_2,(AITemplateArmament *)param_1);
  }
  return this;
}


