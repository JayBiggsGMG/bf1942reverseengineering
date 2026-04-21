/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullNode::iterateIterator
 * Entry: 0051729c
 * Naming: semantic
 */


/* dice::meme::CullNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::CullNode::iterateIterator
          (CullNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  if (*(float *)(this + 0x14) != 0.0) {
    (**(code **)(*(int *)param_4 + 4))(param_4,param_1,(longlong)(int)this + 4,param_3,param_2);
  }
  return;
}


