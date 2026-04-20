/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::removeChild
 * Entry: 0007e064
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::removeChild(dice::ref2::world::ICompositeObject*) */

void __thiscall dice::ref2::world::LodObject::removeChild(LodObject *this,ICompositeObject *param_1)

{
  int *piVar1;
  ulonglong uVar2;
  LodObject *pLVar3;
  ulonglong uVar4;
  int *piVar6;
  undefined8 uVar5;
  ostream *poVar7;
  uint local_220;
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [16];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  uVar4 = (ulonglong)(int)this;
  if (param_1 != (ICompositeObject *)0x0) {
    uVar2 = uVar4;
    if (this != (LodObject *)0x0) {
      uVar2 = uVar4 + 4;
    }
    if ((ulonglong)*(uint *)(param_1 + 0x50) == (uVar2 & 0xffffffff)) {
      piVar6 = *(int **)(this + 0x114);
      piVar1 = piVar6 + *(int *)(this + 0x118);
      for (; (piVar6 != piVar1 && ((ICompositeObject *)*piVar6 != param_1)); piVar6 = piVar6 + 1) {
      }
      (**(code **)(*(int *)param_1 + 0x24))(param_1,0x10000,0x10);
      (**(code **)(*(int *)param_1 + 0x88))(param_1,0);
      if ((*(uint *)(param_1 + 4) & 0x800) != 0) {
        (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0xf4))
                  (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,param_1);
      }
      (**(code **)(*(int *)(this + 4) + 0x24))(uVar4 + 4,0x280020,0);
      local_220 = (uint)local_220._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                (uVar4 + 0x114,piVar6,local_220);
      if (*(int *)(this + 0x118) == 0) {
        *(uint *)(this + 8) = *(uint *)(this + 8) & 0xfeffffff;
      }
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,&DAT_0000c422,&DAT_0000c422);
      if (piVar6 == (int *)0x0) {
        std::string::string(asStack_204,"");
        std::string::string(asStack_210,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_204,0,asStack_210);
        std::operator<<(aoStack_130,"No physicsNodeComp!");
        Debug::~Debug(aDStack_150);
        std::string::~string(asStack_210);
        std::string::~string(asStack_204);
      }
      else {
        (**(code **)(*piVar6 + 0x14))(piVar6,0);
      }
      pLVar3 = this;
      if (this != (LodObject *)0x0) {
        pLVar3 = this + 4;
      }
      piVar6 = *(int **)(pLVar3 + 100);
      if (piVar6 == (int *)0x0) {
        std::string::string(asStack_1f8,"");
        std::string::string(asStack_210,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_1f8,0,asStack_210);
        uVar5 = (**(code **)(**(int **)(this + 0x50) + 0x14))();
        poVar7 = std::operator<<(aoStack_98,"No parent responseComp for:");
        std::operator<<(poVar7,uVar5);
        Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_210);
        std::string::~string(asStack_1f8);
      }
      else {
        (**(code **)(*piVar6 + 0x54))(piVar6);
        (**(code **)(*piVar6 + 0x3c))(piVar6);
      }
      piVar6 = *(int **)(param_1 + 100);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x54))(piVar6);
        (**(code **)(*piVar6 + 0x3c))(piVar6);
      }
      (**(code **)(*responsePhysicsManager + 0xc))(responsePhysicsManager,param_1);
      return;
    }
  }
  std::string::string(asStack_21c,"");
  std::string::string(asStack_210,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_21c,0,asStack_210);
  std::operator<<(aoStack_1c8,"tried to break a non child->parent relation");
  Debug::~Debug(aDStack_1e8);
  std::string::~string(asStack_210);
  std::string::~string(asStack_21c);
  return;
}


