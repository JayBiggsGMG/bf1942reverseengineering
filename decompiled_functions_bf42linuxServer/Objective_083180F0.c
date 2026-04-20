// Original: ~Objective
// Cleaned: Objective
// Address: 0x083180F0


/* dice::ref2::world::Objective::~Objective() */

void __thiscall dice::ref2::world::Objective::~Objective(Objective *this)

{
  int *piVar1;
  Objective *pOVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  string *psVar6;
  Objective *pOVar7;
  
  pOVar2 = objectiveManager;
  *(undefined ***)this = &PTR_addRef_086ec0e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ec1f0;
  pOVar7 = this;
  uVar4 = ObjectiveManager::removeObjective(pOVar2);
  piVar1 = *(int **)(this + 0x118);
  if (piVar1 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar1 + 4))(piVar1,pOVar7);
  }
  iVar5 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameClient,uVar4,uVar4);
  if ((iVar5 == 0) && (this[0x114] == (Objective)0x0)) {
    cVar3 = (**(code **)(*bf::game + 0xb0))(bf::game);
    if (cVar3 != '\0') {
      iVar5 = bf::ai::AIStrategicObjectManager::getInstance();
      if (iVar5 != 0) {
        (**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
        psVar6 = (string *)bf::ai::AIStrategicObjectManager::getInstance();
        bf::ai::AIStrategicObjectManager::objectiveDeactivated(psVar6);
      }
    }
  }
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

