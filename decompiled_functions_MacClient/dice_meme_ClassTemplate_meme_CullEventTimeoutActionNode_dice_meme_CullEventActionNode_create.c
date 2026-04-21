/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>::create
 * Entry: 008b755c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,
   dice::meme::CullEventActionNode>::create() */

CullEventActionNode *
dice::meme::ClassTemplate<dice::meme::CullEventTimeoutActionNode,dice::meme::CullEventActionNode>::
create(void)

{
  CullEventActionNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (CullEventActionNode *)0x0) {
    CullEventActionNode::CullEventActionNode(this);
    *(undefined ***)this = &PTR__CullEventTimeoutActionNode_0092ffb0;
    *(float *)(this + 0x10) = 0.0;
    *(float *)(this + 0x14) = 30.0;
  }
  return this;
}


