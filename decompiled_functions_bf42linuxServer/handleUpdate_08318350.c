// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x08318350


/* dice::ref2::world::Objective::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::Objective::handleUpdate(Objective *this,float param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  string *psVar5;
  undefined4 extraout_ECX;
  
  fVar4 = param_1;
  SimpleObject::handleUpdate((SimpleObject *)this,param_1,param_2);
  iVar3 = (**(code **)(*bf::game + 0x74))(bf::game);
  if (iVar3 == 1) {
    cVar2 = ObjectiveManager::is_client_side_manager();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)this + 0xfc))(this);
      if (cVar2 == '\0') {
        if (this[0x114] != (Objective)0x0) {
          return;
        }
        if (*(float *)(this + 0x10c) <= 0.0) {
          cVar2 = (**(code **)(*(int *)this + 0xe8))(this,param_1,extraout_ECX,extraout_ECX);
          if (cVar2 == '\0') {
            return;
          }
          (**(code **)(*(int *)this + 0xec))(this);
          *(float *)(this + 0x10c) = param_1;
          return;
        }
        *(float *)(this + 0x10c) = *(float *)(this + 0x10c) + param_1;
        return;
      }
      this[0x114] = (Objective)0x1;
      piVar1 = bf::game;
      *(undefined4 *)(this + 0x10c) = 0;
      cVar2 = (**(code **)(*piVar1 + 0xb0))(piVar1);
      if ((cVar2 != '\0') && (iVar3 = bf::ai::AIStrategicObjectManager::getInstance(), iVar3 != 0))
      {
        fVar4 = (float)(**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
        psVar5 = (string *)bf::ai::AIStrategicObjectManager::getInstance();
        bf::ai::AIStrategicObjectManager::objectiveDeactivated(psVar5);
      }
    }
    else {
      if (*(float *)(this + 0x104) < 1.0) {
        return;
      }
      if (this[0x114] != (Objective)0x0) {
        return;
      }
      this[0x114] = (Objective)0x1;
      (**(code **)(*(int *)this + 0xec))(this);
    }
    (**(code **)(*(int *)this + 0xf0))(this,fVar4);
  }
  return;
}

