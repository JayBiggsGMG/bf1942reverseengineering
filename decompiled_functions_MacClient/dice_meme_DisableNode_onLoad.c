/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::onLoad
 * Entry: 00517b80
 * Naming: semantic
 */


/* dice::meme::DisableNode::onLoad(dice::meme::System&, dice::meme::IStream&) */

undefined8 dice::meme::DisableNode::onLoad(System *param_1,IStream *param_2)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  double dVar4;
  
  cVar3 = Object::onLoad(param_1,param_2);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 8);
    if ((piVar1 == (int *)0x0) ||
       (dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2), dVar4 != 0.0)) {
      param_1[0xc] = (System)0x1;
    }
    else {
      param_1[0xc] = (System)0x0;
    }
    uVar2 = 1;
  }
  return uVar2;
}


