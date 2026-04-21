/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfVariablePictureFillNode,dice::meme::EffectNode>::create
 * Entry: 008cdb2c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfVariablePictureFillNode,
   dice::meme::EffectNode>::create() */

BfVariablePictureFillNode *
dice::meme::ClassTemplate<dice::meme::BfVariablePictureFillNode,dice::meme::EffectNode>::create
          (void)

{
  BfVariablePictureFillNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfVariablePictureFillNode *)0x0) {
    BfVariablePictureFillNode::BfVariablePictureFillNode(this);
  }
  return this;
}


