/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Objective::handleUpdate
 * Entry: 0014fc00
 * Naming: semantic
 */


/* dice::ref2::world::Objective::handleUpdate(float, unsigned int) */

void dice::ref2::world::Objective::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  char cVar3;
  string *psVar2;
  AIStrategicObjectManager *this;
  double dVar4;
  
  dVar4 = (double)param_1;
  SimpleObject::handleUpdate(param_1,param_2);
  iVar1 = (**(code **)(*bf::game + 0x74))();
  if (iVar1 == 1) {
    cVar3 = ObjectiveManager::is_client_side_manager();
    if (cVar3 == '\0') {
      cVar3 = (**(code **)(*(int *)param_2 + 0x114))(param_2);
      if (cVar3 == '\0') {
        if (*(char *)(param_2 + 0x11c) == '\0') {
          if ((double)*(float *)(param_2 + 0x114) <= 0.0) {
            cVar3 = (**(code **)(*(int *)param_2 + 0x100))(dVar4,param_2);
            if (cVar3 != '\0') {
              (**(code **)(*(int *)param_2 + 0x104))(param_2);
              *(float *)(param_2 + 0x114) = (float)dVar4;
            }
          }
          else {
            *(float *)(param_2 + 0x114) = (float)((double)*(float *)(param_2 + 0x114) + dVar4);
          }
        }
      }
      else {
        *(float *)(param_2 + 0x114) = 0.0;
        *(undefined1 *)(param_2 + 0x11c) = 1;
        cVar3 = (**(code **)(*bf::game + 0xb0))();
        if ((cVar3 != '\0') && (iVar1 = bf::ai::AIStrategicObjectManager::getInstance(), iVar1 != 0)
           ) {
          psVar2 = (string *)(**(code **)(**(int **)(param_2 + 0x4c) + 0x14))();
          this = (AIStrategicObjectManager *)bf::ai::AIStrategicObjectManager::getInstance();
          bf::ai::AIStrategicObjectManager::objectiveDeactivated(this,psVar2);
        }
        (**(code **)(*(int *)param_2 + 0x108))(param_2);
      }
    }
    else if ((1.0 <= *(float *)(param_2 + 0x10c)) && (*(char *)(param_2 + 0x11c) == '\0')) {
      *(undefined1 *)(param_2 + 0x11c) = 1;
      (**(code **)(*(int *)param_2 + 0x104))(param_2);
      (**(code **)(*(int *)param_2 + 0x108))(param_2);
    }
  }
  return;
}


