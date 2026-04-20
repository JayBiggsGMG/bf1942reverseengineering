/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitNode::iterateIterator
 * Entry: 0051e724
 * Naming: semantic
 */


/* dice::meme::SplitNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::SplitNode::iterateIterator
          (SplitNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  (**(code **)(*(int *)param_4 + 8))(param_4,param_1,(longlong)(int)this + 8,param_3,param_2);
  (**(code **)(*(int *)param_4 + 4))(param_4,param_1,(longlong)(int)this + 4,param_3,param_2);
  return;
}


