/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::Function,dice::meme::Object>::create
 * Entry: 008b6b2c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::Function, dice::meme::Object>::create() */

Function * dice::meme::ClassTemplate<dice::meme::Function,dice::meme::Object>::create(void)

{
  Function *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x8,in_r4);
  if (this != (Function *)0x0) {
    Function::Function(this,(char *)0x0);
  }
  return this;
}


