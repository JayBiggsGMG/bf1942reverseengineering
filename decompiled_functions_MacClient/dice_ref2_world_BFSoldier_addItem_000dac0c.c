/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addItem
 * Entry: 000dac0c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000dac74) */
/* dice::ref2::world::BFSoldier::addItem(dice::ref2::world::IPlayerObject*, int) */

void __thiscall
dice::ref2::world::BFSoldier::addItem(BFSoldier *this,IPlayerObject *param_1,int param_2)

{
  int *piVar2;
  undefined8 uVar1;
  ostream *poVar3;
  char cVar5;
  int iVar4;
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [60];
  float local_160;
  float local_15c;
  float local_158;
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (param_1 != (IPlayerObject *)0x0) {
    iVar4 = *(int *)(this + 0x4c);
    local_160 = 0.0;
    local_15c = 2.0;
    local_158 = 0.0;
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c49c);
    if (piVar2 == (int *)0x0) {
      std::string::string(asStack_1b4,"");
      std::string::string(asStack_1a8,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_1b4,0,asStack_1a8);
      uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
      poVar3 = std::operator<<(aoStack_130,"addItem(), not an item: ");
      std::operator<<(poVar3,uVar1);
      Debug::~Debug(aDStack_150);
      std::string::~string(asStack_1a8);
      std::string::~string(asStack_1b4);
    }
    else {
      if ((param_2 < 1) || (*(int *)(iVar4 + 0x314) <= param_2)) {
        param_2 = (**(code **)(*piVar2 + 0x2c))(piVar2);
      }
      if ((param_2 < 1) || (*(int *)(iVar4 + 0x314) <= param_2)) {
        std::string::string(asStack_19c,"");
        std::string::string(asStack_1a8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_19c,0,asStack_1a8);
        uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
        poVar3 = std::operator<<(aoStack_98,"addItem(), wrong index:");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
        poVar3 = std::operator<<(poVar3," item:");
        std::operator<<(poVar3,uVar1);
        Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_1a8);
        std::string::~string(asStack_19c);
      }
      *(undefined4 *)(*(int *)(this + 0x3bc) + param_2 * 4) = *(undefined4 *)(param_1 + 0x48);
      cVar5 = bf::isPhysicsDisabled((IPlayerObject *)this);
      if (cVar5 != '\0') {
        bf::disablePhysics(param_1,1);
      }
      (**(code **)(*(int *)this + 0x16c))(this,param_1);
      (**(code **)(*piVar2 + 0x28))(piVar2);
      if (*(int **)(this + 0x3f8) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)(this + 0x3f8) + 0x48))();
        (**(code **)(*piVar2 + 0x14))(piVar2,uVar1);
      }
      if (this[0x278] != (BFSoldier)0x0) {
        setFirstPersonFov((ICompositeObject *)param_1,*(float *)(iVar4 + 0x1e0));
      }
      iVar4 = getRootParent((ICompositeObject *)this);
      if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 0x58) + 0x30))();
      }
    }
  }
  return;
}


