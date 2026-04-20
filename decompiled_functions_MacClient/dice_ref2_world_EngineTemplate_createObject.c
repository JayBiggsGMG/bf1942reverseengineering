/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::createObject
 * Entry: 000551c8
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::createObject() const */

longlong __thiscall dice::ref2::world::EngineTemplate::createObject(EngineTemplate *this)

{
  longlong lVar1;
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
  lVar1 = (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x150);
  if (lVar1 != 0) {
    Engine::Engine((Engine *)lVar1,this);
  }
  Engine::init((IObjectTemplate *)(Engine *)lVar1);
  return lVar1;
}


