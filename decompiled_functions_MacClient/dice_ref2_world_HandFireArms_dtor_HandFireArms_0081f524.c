/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::~HandFireArms
 * Entry: 0081f524
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::~HandFireArms() */

void __thiscall dice::ref2::world::HandFireArms::~HandFireArms(HandFireArms *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_008fde18;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fded8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fdf30;
  *(undefined ***)(this + 0x2b0) = &PTR_addRef_008fdfb4;
  FireArms::~FireArms((FireArms *)this);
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


