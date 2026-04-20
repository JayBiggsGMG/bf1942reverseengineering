/*
 * Program: Battlefield 1942
 * Function: dice::meme::EditNode::onUpdate
 * Entry: 005181fc
 * Naming: semantic
 */


/* dice::meme::EditNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

undefined8
dice::meme::EditNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float fVar1;
  char cVar3;
  undefined8 uVar2;
  double dVar4;
  
  dVar4 = (double)param_4;
  cVar3 = Node::onUpdate(param_1,param_2,param_3,param_4);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x1c);
    *(float *)(param_1 + 0x1c) = (float)((double)fVar1 + dVar4);
    if (0.4 <= (float)((double)fVar1 + dVar4)) {
      *(float *)(param_1 + 0x1c) = -0.4;
    }
    uVar2 = 1;
  }
  return uVar2;
}


