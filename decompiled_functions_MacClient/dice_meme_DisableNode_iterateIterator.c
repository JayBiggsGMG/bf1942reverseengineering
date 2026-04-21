/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::iterateIterator
 * Entry: 005177b0
 * Naming: semantic
 */


/* dice::meme::DisableNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::DisableNode::iterateIterator
          (DisableNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  int iVar1;
  
  if ((this[0xc] == (DisableNode)0x1) || (iVar1 = Iterator::searchMode(param_4), iVar1 == 0)) {
    (**(code **)(*(int *)param_4 + 4))
              (param_4,param_1,(longlong)(int)this + 4,param_3,(longlong)(int)this + 0x10);
  }
  return;
}


