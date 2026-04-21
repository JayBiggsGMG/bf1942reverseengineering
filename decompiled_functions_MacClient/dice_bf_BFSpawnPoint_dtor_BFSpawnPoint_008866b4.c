/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::~BFSpawnPoint
 * Entry: 008866b4
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::~BFSpawnPoint() */

void __thiscall dice::bf::BFSpawnPoint::~BFSpawnPoint(BFSpawnPoint *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_00928340;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00928400;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00928450;
  ref2::world::SimpleObject::~SimpleObject((SimpleObject *)this);
  if (ref2::world::mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*ref2::world::mObjectMemoryPool + 0x10))(ref2::world::mObjectMemoryPool,this);
  return;
}


