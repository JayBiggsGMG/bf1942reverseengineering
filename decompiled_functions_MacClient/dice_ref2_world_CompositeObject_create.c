/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompositeObject::create
 * Entry: 0082d334
 * Naming: semantic
 */


/* dice::ref2::world::CompositeObject::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::world::CompositeObject::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  CompositeObject *this;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_2 == (IBase *)0x0) {
    if (mObjectMemoryPool == (int *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"mem err");
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    this = (CompositeObject *)(**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0xec);
    if (this != (CompositeObject *)0x0) {
      CompositeObject(this,(IObjectTemplate *)0x0);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


