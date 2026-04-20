/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initObjectDrawer
 * Entry: 005c1cc4
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initObjectDrawer() */

undefined8 __thiscall dice::bf::RenderSetup::initObjectDrawer(RenderSetup *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  ref2::SmartItf<dice::ref2::world::IObjectDrawer,dice::ref2::world::IID_IObjectDrawer>::create
            ((SmartItf<dice::ref2::world::IObjectDrawer,dice::ref2::world::IID_IObjectDrawer> *)
             (this + 0xc4),(uint)7.0128e-41);
  if (*(int *)(this + 0xc4) == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Failed to create the object drawer");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return 1;
}


