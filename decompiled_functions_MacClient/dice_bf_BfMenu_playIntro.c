/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playIntro
 * Entry: 00427fa4
 * Naming: semantic
 */


/* dice::bf::BfMenu::playIntro() */

undefined8 __thiscall dice::bf::BfMenu::playIntro(BfMenu *this)

{
  RenderSetup *this_00;
  string *this_01;
  int iVar1;
  string asStack_60 [12];
  string asStack_54 [84];
  
  stopMusic(this);
  this[0x55a] = (BfMenu)0x1;
  this_00 = *(RenderSetup **)(setup + 0x21c);
  if (this_00 != (RenderSetup *)0x0) {
    Setup::getModId();
    this_01 = (string *)Setup::getIntroMoviePath(setup,asStack_60);
    std::string::~string(asStack_60);
    iVar1 = std::string::compare(this_01,"");
    if (iVar1 == 0) {
      std::string::string(asStack_54,"Movies/intro.bik");
      RenderSetup::playBink(this_00,asStack_54,0.0);
      std::string::~string(asStack_54);
    }
    else {
      RenderSetup::playBink(this_00,this_01,0.0);
    }
  }
  return 1;
}


