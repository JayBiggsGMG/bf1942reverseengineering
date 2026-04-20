/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ISoundObject::create
 * Entry: 0005839c
 * Naming: semantic
 */


/* dice::ref2::world::ISoundObject::create() */

longlong dice::ref2::world::ISoundObject::create(void)

{
  longlong lVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (SoundObject::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  lVar1 = (**(code **)(*SoundObject::mMemoryPool + 0xc))(SoundObject::mMemoryPool,0x14);
  if (lVar1 != 0) {
    SoundObject::SoundObject((SoundObject *)lVar1);
  }
  return lVar1;
}


