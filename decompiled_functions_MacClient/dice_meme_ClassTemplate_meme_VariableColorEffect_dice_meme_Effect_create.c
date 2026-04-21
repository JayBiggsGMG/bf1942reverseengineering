/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VariableColorEffect,dice::meme::Effect>::create
 * Entry: 0087b7fc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VariableColorEffect, dice::meme::Effect>::create() */

VariableColorEffect *
dice::meme::ClassTemplate<dice::meme::VariableColorEffect,dice::meme::Effect>::create(void)

{
  VariableColorEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (VariableColorEffect *)0x0) {
    VariableColorEffect::VariableColorEffect(this,(Data *)0x0,(Data *)0x0,(Data *)0x0,(Data *)0x0);
  }
  return this;
}


