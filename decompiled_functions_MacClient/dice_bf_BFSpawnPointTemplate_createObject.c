/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::createObject
 * Entry: 003c8698
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::createObject() const */

longlong __thiscall dice::bf::BFSpawnPointTemplate::createObject(BFSpawnPointTemplate *this)

{
  undefined8 uVar1;
  ostream *poVar3;
  longlong lVar2;
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [16];
  Debug aDStack_1e0 [32];
  ostream aoStack_1c0 [120];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (*(int *)(this + 0x19c) == -1) {
    std::string::string(asStack_220,"");
    std::string::string(asStack_214,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e0,4,asStack_220,0,asStack_214);
    std::operator<<(aoStack_1c0,"No SpawnGroup set");
    ref2::Debug::~Debug(aDStack_1e0);
    std::string::~string(asStack_214);
    std::string::~string(asStack_220);
  }
  if (0x7f < *(int *)(this + 0x19c)) {
    std::string::string(asStack_208,"");
    std::string::string(asStack_214,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_208,0,asStack_214);
    uVar1 = (**(code **)(*(int *)this + 0x14))(this);
    poVar3 = std::operator<<(aoStack_128,"Spawngroup to big ");
    std::operator<<(poVar3,uVar1);
    ref2::Debug::~Debug(aDStack_148);
    std::string::~string(asStack_214);
    std::string::~string(asStack_208);
  }
  if (ref2::world::mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_1fc,"");
    std::string::string(asStack_1f0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_1fc,0,asStack_1f0);
    std::operator<<(aoStack_90,"mem err");
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_1f0);
    std::string::~string(asStack_1fc);
  }
  lVar2 = (**(code **)(*ref2::world::mObjectMemoryPool + 0xc))(ref2::world::mObjectMemoryPool,0x148)
  ;
  if (lVar2 != 0) {
    BFSpawnPoint::BFSpawnPoint((BFSpawnPoint *)lVar2,this);
  }
  return lVar2;
}


