/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObjectTemplate::createObject
 * Entry: 0071d448
 * Naming: semantic
 */


/* dice::bf::ai::DummyObjectTemplate::createObject() const */

longlong __thiscall dice::bf::ai::DummyObjectTemplate::createObject(DummyObjectTemplate *this)

{
  longlong lVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (ref2::world::mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  lVar1 = (**(code **)(*ref2::world::mObjectMemoryPool + 0xc))(ref2::world::mObjectMemoryPool,0x110)
  ;
  if (lVar1 != 0) {
    DummyObject::DummyObject((DummyObject *)lVar1,this);
  }
  return lVar1;
}


