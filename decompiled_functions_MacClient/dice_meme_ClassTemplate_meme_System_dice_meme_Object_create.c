/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::System,dice::meme::Object>::create
 * Entry: 008bfef8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::System, dice::meme::Object>::create() */

System * dice::meme::ClassTemplate<dice::meme::System,dice::meme::Object>::create(void)

{
  System *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x58,in_r4);
  if (this != (System *)0x0) {
    System::System(this,0.0,0.0);
  }
  return this;
}


