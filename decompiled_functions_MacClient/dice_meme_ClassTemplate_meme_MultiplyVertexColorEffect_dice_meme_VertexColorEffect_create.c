/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MultiplyVertexColorEffect,dice::meme::VertexColorEffect>::create
 * Entry: 008b5a68
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MultiplyVertexColorEffect,
   dice::meme::VertexColorEffect>::create() */

VertexColorEffect *
dice::meme::ClassTemplate<dice::meme::MultiplyVertexColorEffect,dice::meme::VertexColorEffect>::
create(void)

{
  VertexColorEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x44,in_r4);
  if (this != (VertexColorEffect *)0x0) {
    VertexColorEffect::VertexColorEffect(this);
    *(undefined ***)this = &PTR__MultiplyVertexColorEffect_0092fb48;
  }
  return this;
}


