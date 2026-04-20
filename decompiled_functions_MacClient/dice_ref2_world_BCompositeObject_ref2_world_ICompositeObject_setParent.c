/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setParent
 * Entry: 0082dda0
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setParent(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setParent
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  ICompositeObject *pIVar1;
  undefined4 uVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  pIVar1 = *(ICompositeObject **)(this + 0x50);
  if (param_1 != pIVar1) {
    if ((pIVar1 != (ICompositeObject *)0x0) && (param_1 != (ICompositeObject *)0x0)) {
      (**(code **)(*(int *)pIVar1 + 0x7c))(pIVar1,this);
    }
    *(ICompositeObject **)(this + 0x50) = param_1;
    *(undefined4 *)(this + 0x54) = 0;
    if (param_1 == (ICompositeObject *)0x0) {
      if (*(undefined8 **)(this + 0xe4) == &identityTrans) {
        std::string::string(asStack_c0,"");
        std::string::string(asStack_b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
        std::operator<<(aoStack_88,"Should not free &identyTrans to mMat4MemoryPool");
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
      }
      (**(code **)(*mMat4MemoryPool + 0x10))(mMat4MemoryPool,*(undefined4 *)(this + 0xe4));
      *(undefined8 **)(this + 0xe4) = &identityTrans;
      *(uint *)(this + 4) = *(uint *)(this + 4) | 0x2000000;
    }
    else {
      uVar2 = (**(code **)(*mMat4MemoryPool + 0xc))(mMat4MemoryPool,0x40);
      *(undefined4 *)(this + 0xe4) = uVar2;
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfdffffff;
    }
    (**(code **)(*(int *)this + 0x8c))(this);
  }
  return;
}


