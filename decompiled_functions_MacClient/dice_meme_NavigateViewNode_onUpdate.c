/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateViewNode::onUpdate
 * Entry: 0051ac48
 * Naming: semantic
 */


/* dice::meme::NavigateViewNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::NavigateViewNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onUpdate(param_1,param_2,param_3,param_4);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1[0x14] == (System)0x0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    }
    uVar1 = 1;
  }
  return uVar1;
}


