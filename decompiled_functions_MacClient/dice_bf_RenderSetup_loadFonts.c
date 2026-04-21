/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::loadFonts
 * Entry: 005c299c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::loadFonts() */

undefined8 __thiscall dice::bf::RenderSetup::loadFonts(RenderSetup *this)

{
  char cVar1;
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [16];
  Debug aDStack_288 [32];
  undefined1 auStack_268 [120];
  Debug aDStack_1f0 [32];
  undefined1 auStack_1d0 [120];
  Debug aDStack_158 [32];
  undefined1 auStack_138 [120];
  Debug aDStack_c0 [32];
  undefined1 auStack_a0 [160];
  
  if (*(char *)(setup + 0x220) != '\0') {
    (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,0);
    cVar1 = ref2::SmartItf<dice::ref2::fx::IFont,dice::ref2::fx::IID_IFont>::create
                      ((SmartItf<dice::ref2::fx::IFont,dice::ref2::fx::IID_IFont> *)(this + 8),
                       (uint)1.13509e-40);
    if (cVar1 == '\0') {
      std::string::string(asStack_310,"");
      std::string::string(asStack_304,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_288,4,asStack_310,0,asStack_304);
      ref2::formatString((char *)asStack_2f8,"Error creating font, aborting");
      std::operator<<(auStack_268,asStack_2f8);
      std::string::~string(asStack_2f8);
      ref2::Debug::~Debug(aDStack_288);
      std::string::~string(asStack_304);
      std::string::~string(asStack_310);
    }
    std::string::string(asStack_2ec,"font/BF1942.font");
    cVar1 = (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),asStack_2ec);
    std::string::~string(asStack_2ec);
    if (cVar1 == '\0') {
      std::string::string(asStack_2e0,"");
      std::string::string(asStack_304,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,4,asStack_2e0,0,asStack_304);
      ref2::formatString((char *)asStack_2d4,"Failed to load font \"font/BF1942.font\", aborting.");
      std::operator<<(auStack_1d0,asStack_2d4);
      std::string::~string(asStack_2d4);
      ref2::Debug::~Debug(aDStack_1f0);
      std::string::~string(asStack_304);
      std::string::~string(asStack_2e0);
    }
    cVar1 = ref2::SmartItf<dice::ref2::fx::IFont,dice::ref2::fx::IID_IFont>::create
                      ((SmartItf<dice::ref2::fx::IFont,dice::ref2::fx::IID_IFont> *)(this + 4),
                       (uint)1.13509e-40);
    if (cVar1 == '\0') {
      std::string::string(asStack_2c8,"");
      std::string::string(asStack_304,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_2c8,0,asStack_304);
      ref2::formatString((char *)asStack_2bc,"Error creating font, aborting.");
      std::operator<<(auStack_138,asStack_2bc);
      std::string::~string(asStack_2bc);
      ref2::Debug::~Debug(aDStack_158);
      std::string::~string(asStack_304);
      std::string::~string(asStack_2c8);
    }
    std::string::string(asStack_2b0,"font/BF1942.font");
    cVar1 = (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),asStack_2b0);
    std::string::~string(asStack_2b0);
    if (cVar1 == '\0') {
      std::string::string(asStack_2a4,"");
      std::string::string(asStack_304,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_2a4,0,asStack_304);
      ref2::formatString((char *)asStack_298,"Failed to load font \"font/BF1942.font\", aborting.");
      std::operator<<(auStack_a0,asStack_298);
      std::string::~string(asStack_298);
      ref2::Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_304);
      std::string::~string(asStack_2a4);
    }
    ref2::tool::BaseTracer::setFont(ref2::tool::rayTracer,*(IFont **)(this + 8));
    (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,1);
  }
  return 1;
}


