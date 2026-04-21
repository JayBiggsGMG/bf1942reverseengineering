/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadDrawer::flush
 * Entry: 00340f8c
 * Naming: semantic
 */


/* dice::ref2::menu::QuadDrawer::flush() */

void __thiscall dice::ref2::menu::QuadDrawer::flush(QuadDrawer *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (*this != (QuadDrawer)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"try to flush between begin/end capture");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  if (*(int *)(this + 4) != 0) {
    setStates(this);
    (**(code **)(*rend::renderer + 0x8c))
              (rend::renderer,4,(ulonglong)*(uint *)(this + 4) / 3,0x441,(longlong)(int)this + 8);
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}


