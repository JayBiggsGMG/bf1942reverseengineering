/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Objective::~Objective
 * Entry: 0014fae8
 * Naming: semantic
 */


/* dice::ref2::world::Objective::~Objective() */

void __thiscall dice::ref2::world::Objective::~Objective(Objective *this)

{
  int iVar1;
  char cVar3;
  string *psVar2;
  AIStrategicObjectManager *this_00;
  
  *(undefined ***)this = &PTR_addRef_009080a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908168;
  ObjectiveManager::removeObjective(objectiveManager,this);
  if (*(int **)(this + 0x120) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x120) + 4))();
  }
  iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c2);
  if ((((iVar1 == 0) && (this[0x11c] == (Objective)0x0)) &&
      (cVar3 = (**(code **)(*bf::game + 0xb0))(), cVar3 != '\0')) &&
     (iVar1 = bf::ai::AIStrategicObjectManager::getInstance(), iVar1 != 0)) {
    psVar2 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x14))();
    this_00 = (AIStrategicObjectManager *)bf::ai::AIStrategicObjectManager::getInstance();
    bf::ai::AIStrategicObjectManager::objectiveDeactivated(this_00,psVar2);
  }
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


