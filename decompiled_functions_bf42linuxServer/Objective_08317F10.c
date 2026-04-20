// Original: Objective
// Cleaned: Objective
// Address: 0x08317F10


/* dice::ref2::world::Objective::Objective(dice::ref2::world::ObjectiveTemplate const*) */

void __thiscall dice::ref2::world::Objective::Objective(Objective *this,ObjectiveTemplate *param_1)

{
  undefined4 *puVar1;
  vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>> *pvVar2;
  char cVar3;
  int iVar4;
  string *psVar5;
  Objective *local_10;
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ec0e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ec1f0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x13c);
  this[0x114] = (Objective)0x0;
  this[0x116] = (Objective)0x0;
  *(undefined4 *)(this + 0x118) = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x2000a08,0);
  iVar4 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameClient);
  pvVar2 = objectiveManager;
  if (iVar4 == 0) {
    cVar3 = (**(code **)(*bf::game + 0xb0))(bf::game);
    if ((cVar3 != '\0') && (iVar4 = bf::ai::AIStrategicObjectManager::getInstance(), iVar4 != 0)) {
      psVar5 = (string *)bf::ai::AIStrategicObjectManager::getInstance();
      (**(code **)(*(int *)param_1 + 0x14))(param_1);
      bf::ai::AIStrategicObjectManager::objectiveActivated(psVar5);
    }
  }
  else {
    local_10 = this;
    if (this != (Objective *)0x0) {
      puVar1 = *(undefined4 **)(objectiveManager + 4);
      if (puVar1 == *(undefined4 **)(objectiveManager + 8)) {
        std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
        _M_insert_aux(objectiveManager,puVar1,&local_10,iVar4);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = this;
        }
        *(int *)(pvVar2 + 4) = *(int *)(pvVar2 + 4) + 4;
      }
    }
  }
  return;
}

