/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundleTemplate::createObject
 * Entry: 0081e3bc
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundleTemplate::createObject() const */

longlong __thiscall
dice::ref2::world::FireArmsBundleTemplate::createObject(FireArmsBundleTemplate *this)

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
  lVar1 = (**(code **)(*mObjectMemoryPool + 0xc))(mObjectMemoryPool,0x124);
  if (lVar1 != 0) {
    FireArmsBundle::FireArmsBundle((FireArmsBundle *)lVar1,this);
  }
  return lVar1;
}


