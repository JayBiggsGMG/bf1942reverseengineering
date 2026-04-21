/*
 * Program: Battlefield 1942
 * Function: dice::meme::MultiplyVertexColorEffect::~MultiplyVertexColorEffect
 * Entry: 008b54b4
 * Naming: semantic
 */


/* dice::meme::MultiplyVertexColorEffect::~MultiplyVertexColorEffect() */

void __thiscall
dice::meme::MultiplyVertexColorEffect::~MultiplyVertexColorEffect(MultiplyVertexColorEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


