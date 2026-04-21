/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::ref2::menu::Ref2System,dice::meme::System>::create
 * Entry: 0087abb4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::ref2::menu::Ref2System, dice::meme::System>::create() */

Ref2System *
dice::meme::ClassTemplate<dice::ref2::menu::Ref2System,dice::meme::System>::create(void)

{
  Ref2System *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x4a4,in_r4);
  if (this != (Ref2System *)0x0) {
    ref2::menu::Ref2System::Ref2System(this,0.0,0.0);
  }
  return this;
}


