/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeSibling
 * Entry: 0082ff00
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeSibling(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeSibling
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  ICompositeObject *pIVar1;
  undefined8 uVar2;
  ostream *poVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  pIVar1 = *(ICompositeObject **)(this + 0x54);
  if (pIVar1 == param_1) {
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
    (**(code **)(*(int *)param_1 + 0x24))(param_1,0x10000,0x10);
    (**(code **)(*(int *)param_1 + 0x88))(param_1,0);
    if ((*(uint *)(param_1 + 4) & 0x800) != 0) {
      (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0xf4))
                (BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,param_1);
    }
    (**(code **)(*(int *)this + 0x24))(this,0x280020,0);
  }
  else if (pIVar1 == (ICompositeObject *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
    poVar3 = std::operator<<(aoStack_88,"RemoveChild/Sibling: The child or sibling can not be find:"
                            );
    std::operator<<(poVar3,uVar2);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    (**(code **)(*(int *)pIVar1 + 0x84))();
  }
  return;
}


