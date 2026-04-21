/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Objective::Objective
 * Entry: 0014f6d8
 * Naming: semantic
 */


/* dice::ref2::world::Objective::Objective(dice::ref2::world::ObjectiveTemplate const*) */

void __thiscall dice::ref2::world::Objective::Objective(Objective *this,ObjectiveTemplate *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar5;
  string *psVar4;
  AIStrategicObjectManager *this_00;
  uint local_30;
  Objective *local_2c [11];
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x178);
  *(undefined ***)this = &PTR_addRef_009080a8;
  uVar2 = *(undefined4 *)(param_1 + 0x17c);
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908168;
  *(float *)(this + 0x10c) = 0.0;
  *(undefined4 *)(this + 0x110) = uVar1;
  *(float *)(this + 0x114) = 0.0;
  *(undefined4 *)(this + 0x118) = uVar2;
  this[0x11c] = (Objective)0x0;
  this[0x11e] = (Objective)0x0;
  *(undefined4 *)(this + 0x120) = 0;
  (**(code **)(*(int *)this + 0x24))(this,0x2000a08,0);
  iVar3 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c2);
  if (iVar3 == 0) {
    cVar5 = (**(code **)(*bf::game + 0xb0))();
    if ((cVar5 != '\0') && (iVar3 = bf::ai::AIStrategicObjectManager::getInstance(), iVar3 != 0)) {
      psVar4 = (string *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
      this_00 = (AIStrategicObjectManager *)bf::ai::AIStrategicObjectManager::getInstance();
      bf::ai::AIStrategicObjectManager::objectiveActivated(this_00,psVar4);
    }
  }
  else if (this != (Objective *)0x0) {
    local_30 = (uint)local_30._1_3_;
    local_2c[0] = this;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (objectiveManager,local_2c,local_30);
  }
  return;
}


