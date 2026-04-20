/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::beginCapture
 * Entry: 00342820
 * Naming: semantic
 */


/* dice::ref2::menu::QuadOutputCache::beginCapture() */

void __thiscall dice::ref2::menu::QuadOutputCache::beginCapture(QuadOutputCache *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (quadDrawer != '\0') {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"beginCapture called twice");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  QuadDrawer::flush((QuadDrawer *)&quadDrawer);
  quadDrawer = 1;
  *(undefined4 *)(this + 0x44) = 0;
  return;
}


