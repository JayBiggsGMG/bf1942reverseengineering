/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::setPath
 * Entry: 0051d48c
 * Naming: semantic
 */


/* dice::meme::StackPathNode::setPath(dice::meme::NameNode*, float, float, float, float, __bool8) */

void dice::meme::StackPathNode::setPath
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  uVar1 = FUN_007a44cc();
  uVar2 = extraout_f1;
  PathStack::clear((PathStack **)((int)uVar1 + 0x40));
  PathNode::setPath(uVar2,param_2,param_3,param_4,uVar1,param_6);
  FUN_007a4518();
  return;
}


