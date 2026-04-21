/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VertexColorEffect,dice::meme::Effect>::create
 * Entry: 008b55f0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VertexColorEffect, dice::meme::Effect>::create() */

VertexColorEffect *
dice::meme::ClassTemplate<dice::meme::VertexColorEffect,dice::meme::Effect>::create(void)

{
  VertexColorEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x44,in_r4);
  if (this != (VertexColorEffect *)0x0) {
    VertexColorEffect::VertexColorEffect(this);
  }
  return this;
}


