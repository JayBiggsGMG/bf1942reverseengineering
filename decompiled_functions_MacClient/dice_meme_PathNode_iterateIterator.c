/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::iterateIterator
 * Entry: 0051bfd4
 * Naming: semantic
 */


/* dice::meme::PathNode::iterateIterator(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Iterator&) */

void __thiscall
dice::meme::PathNode::iterateIterator
          (PathNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Iterator *param_4)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = (longlong)(int)this;
  iVar2 = Iterator::searchMode(param_4);
  if (iVar2 == 1) {
    (**(code **)(*(int *)param_4 + 4))(param_4,param_1,lVar1 + 4,param_3,lVar1 + 0x14);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      (**(code **)(*(int *)param_4 + 4))(param_4,param_1,lVar1 + 0x10,param_3,lVar1 + 0x1c);
      (**(code **)(*(int *)param_4 + 4))(param_4,param_1,lVar1 + 4,param_3,lVar1 + 0x14);
    }
  }
  else if (iVar2 < 3) {
    (**(code **)(*(int *)param_4 + 4))(param_4,param_1,lVar1 + 0x10,param_3,lVar1 + 0x1c);
  }
  return;
}


