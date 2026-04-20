/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ActionFunction,dice::meme::Function>::create
 * Entry: 008b69b4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ActionFunction, dice::meme::Function>::create() */

ActionFunction *
dice::meme::ClassTemplate<dice::meme::ActionFunction,dice::meme::Function>::create(void)

{
  ActionFunction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (ActionFunction *)0x0) {
    ActionFunction::ActionFunction(this,(char *)0x0,(Action *)0x0);
  }
  return this;
}


