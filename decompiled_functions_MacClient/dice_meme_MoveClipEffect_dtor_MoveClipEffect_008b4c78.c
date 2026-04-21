/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveClipEffect::~MoveClipEffect
 * Entry: 008b4c78
 * Naming: semantic
 */


/* dice::meme::MoveClipEffect::~MoveClipEffect() */

void __thiscall dice::meme::MoveClipEffect::~MoveClipEffect(MoveClipEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


