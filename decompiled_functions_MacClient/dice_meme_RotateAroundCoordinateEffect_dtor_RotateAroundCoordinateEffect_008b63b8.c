/*
 * Program: Battlefield 1942
 * Function: dice::meme::RotateAroundCoordinateEffect::~RotateAroundCoordinateEffect
 * Entry: 008b63b8
 * Naming: semantic
 */


/* dice::meme::RotateAroundCoordinateEffect::~RotateAroundCoordinateEffect() */

void __thiscall
dice::meme::RotateAroundCoordinateEffect::~RotateAroundCoordinateEffect
          (RotateAroundCoordinateEffect *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Effect_0092fd00;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


