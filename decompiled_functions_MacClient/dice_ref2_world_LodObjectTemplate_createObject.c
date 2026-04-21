/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObjectTemplate::createObject
 * Entry: 0007e7a4
 * Naming: semantic
 */


/* dice::ref2::world::LodObjectTemplate::createObject() const */

LodObject * __thiscall dice::ref2::world::LodObjectTemplate::createObject(LodObjectTemplate *this)

{
  LodObject *this_00;
  LodObject *pLVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  this_00 = (LodObject *)(**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x124);
  pLVar1 = this_00;
  if (this_00 != (LodObject *)0x0) {
    LodObject::LodObject(this_00,this);
    pLVar1 = this_00 + 4;
  }
  BundleTemplate::addBundleChilds((BundleTemplate *)this,(IPlayerObject *)pLVar1);
  (**(code **)(*(int *)this_00 + 0x1c))(this_00,this);
  if (this_00 != (LodObject *)0x0) {
    this_00 = this_00 + 4;
  }
  return this_00;
}


