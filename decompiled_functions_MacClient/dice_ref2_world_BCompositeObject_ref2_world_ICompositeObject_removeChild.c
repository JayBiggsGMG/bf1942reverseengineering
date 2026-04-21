/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeChild
 * Entry: 00830074
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeChild(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeChild
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  int *piVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1 == (ICompositeObject *)0x0) ||
     (*(BCompositeObject<dice::ref2::world::ICompositeObject> **)(param_1 + 0x50) != this)) {
    if (param_1 != (ICompositeObject *)0x0) {
      piVar1 = *(int **)(param_1 + 0x50);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(piVar1,param_1);
      }
    }
  }
  else {
    iVar3 = getRootParent((ICompositeObject *)this);
    piVar1 = *(int **)(iVar3 + 100);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x54))(piVar1);
      (**(code **)(*piVar1 + 0x3c))(piVar1);
    }
    if (*(int **)(param_1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 100) + 0x54))();
    }
    piVar1 = *(int **)(param_1 + 0x60);
    if (piVar1 == (int *)0x0) {
      std::string::string(asStack_b4,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_b4,0,asStack_c0);
      std::operator<<(aoStack_88,"No physicsNodeComp!");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_b4);
    }
    else {
      (**(code **)(*piVar1 + 0x14))(piVar1,0);
    }
    pIVar2 = *(ICompositeObject **)(this + 0xe0);
    if (pIVar2 == param_1) {
      *(undefined4 *)(this + 0xe0) = *(undefined4 *)(param_1 + 0x54);
      (**(code **)(*(int *)param_1 + 0x24))(param_1,0x10000,0x10);
      (**(code **)(*(int *)param_1 + 0x88))(param_1,0);
      if ((*(uint *)(param_1 + 4) & 0x800) != 0) {
        (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0xf4))
                  (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,param_1);
      }
      (**(code **)(*(int *)this + 0x24))(this,0x280020,0);
      if (*(int *)(this + 0xe0) == 0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfeffffff;
      }
    }
    else if (pIVar2 != (ICompositeObject *)0x0) {
      (**(code **)(*(int *)pIVar2 + 0x84))(pIVar2,param_1);
    }
    (**(code **)(*responsePhysicsManager + 0xc))(responsePhysicsManager,param_1);
  }
  return;
}


