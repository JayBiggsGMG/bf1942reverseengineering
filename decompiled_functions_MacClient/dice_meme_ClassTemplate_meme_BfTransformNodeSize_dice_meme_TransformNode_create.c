/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfTransformNodeSize,dice::meme::TransformNode>::create
 * Entry: 008cfaf4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfTransformNodeSize, dice::meme::TransformNode>::create()
    */

BfTransformNodeSize *
dice::meme::ClassTemplate<dice::meme::BfTransformNodeSize,dice::meme::TransformNode>::create(void)

{
  BfTransformNodeSize *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x50,in_r4);
  if (this != (BfTransformNodeSize *)0x0) {
    BfTransformNodeSize::BfTransformNodeSize(this);
  }
  return this;
}


