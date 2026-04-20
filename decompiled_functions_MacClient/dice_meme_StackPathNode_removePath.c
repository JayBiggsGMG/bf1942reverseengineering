/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::removePath
 * Entry: 0051d5b8
 * Naming: semantic
 */


/* dice::meme::StackPathNode::removePath(float, float, float, float, __bool8, int) */

void dice::meme::StackPathNode::removePath
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong in_r9;
  int iVar5;
  undefined8 extraout_f1;
  
  uVar1 = FUN_007a44cc();
  uVar3 = extraout_f1;
  lVar2 = stackSize((StackPathNode *)uVar1);
  if ((int)lVar2 < (int)in_r9) {
    in_r9 = lVar2;
  }
  if ((int)in_r9 == 0) {
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    while (iVar5 = (int)in_r9, in_r9 = in_r9 + -1, iVar5 != 0) {
      uVar4 = PathStack::remove((PathStack **)((StackPathNode *)uVar1 + 0x40));
    }
    uVar3 = PathNode::setPath(uVar3,param_2,param_3,param_4,uVar1,uVar4);
  }
  FUN_007a4518(uVar3);
  return;
}


