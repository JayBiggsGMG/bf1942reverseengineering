// Original: ~Objective
// Cleaned: Objective
// Address: 0x083181C0


/* dice::ref2::world::Objective::~Objective() */

void __thiscall dice::ref2::world::Objective::~Objective(Objective *this)

{
  int *piVar1;
  Objective *pOVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  string *psVar6;
  undefined4 extraout_ECX;
  Objective *pOVar7;
  undefined1 *puVar8;
  allocator *paVar9;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pOVar2 = objectiveManager;
  *(undefined ***)this = &PTR_addRef_086ec0e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ec1f0;
  pOVar7 = this;
  ObjectiveManager::removeObjective(pOVar2);
  piVar1 = *(int **)(this + 0x118);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,pOVar7);
  }
  iVar4 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameClient);
  if ((iVar4 == 0) && (this[0x114] == (Objective)0x0)) {
    cVar3 = (**(code **)(*bf::game + 0xb0))(bf::game);
    if (cVar3 != '\0') {
      iVar4 = bf::ai::AIStrategicObjectManager::getInstance();
      if (iVar4 != 0) {
        (**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
        psVar6 = (string *)bf::ai::AIStrategicObjectManager::getInstance();
        bf::ai::AIStrategicObjectManager::objectiveDeactivated(psVar6);
      }
    }
  }
  uVar5 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar5 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar9 = local_14c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar8,paVar9,uVar5);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar5 = std::string::~string(local_11c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar5,uVar5);
  return;
}

