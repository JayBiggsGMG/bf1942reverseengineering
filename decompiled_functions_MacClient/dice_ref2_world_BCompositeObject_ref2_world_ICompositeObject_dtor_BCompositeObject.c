/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::~BCompositeObject
 * Entry: 0082d854
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::~BCompositeObject() */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::~BCompositeObject
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined **)this = &DAT_00968958;
  *(undefined **)(this + 0x6c) = &DAT_00968a18;
  BObject<dice::ref2::world::ICompositeObject>::~BObject
            ((BObject<dice::ref2::world::ICompositeObject> *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this);
  return;
}


