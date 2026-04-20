/*
 * Program: Battlefield 1942
 * Function: dice::meme::VertexColorEffect::~VertexColorEffect
 * Entry: 008b542c
 * Naming: semantic
 */


/* dice::meme::VertexColorEffect::~VertexColorEffect() */

void __thiscall dice::meme::VertexColorEffect::~VertexColorEffect(VertexColorEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


