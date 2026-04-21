/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::insertPath
 * Entry: 0051d50c
 * Naming: semantic
 */


/* dice::meme::StackPathNode::insertPath(dice::meme::System&, dice::meme::NameNode*, float, float,
   float, float, __bool8) */

void dice::meme::StackPathNode::insertPath
               (undefined8 param_1,undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,System *param_2,undefined8 param_7)

{
  int iVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  iVar1 = FUN_007a44cc();
  uVar2 = extraout_f1;
  if (*(NameNode **)(iVar1 + 4) == *(NameNode **)(iVar1 + 0xc)) {
    PathStack::insert(param_2,(PathStack **)(iVar1 + 0x40),*(NameNode **)(iVar1 + 4));
  }
  else {
    PathStack::insert(param_2,(PathStack **)(iVar1 + 0x40),*(NameNode **)(iVar1 + 0xc));
  }
  PathNode::setPath(uVar2,param_2_00,param_3,param_4,iVar1,param_7);
  FUN_007a4518();
  return;
}


