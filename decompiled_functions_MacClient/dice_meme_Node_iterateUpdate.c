/*
 * Program: Battlefield 1942
 * Function: dice::meme::Node::iterateUpdate
 * Entry: 0051b46c
 * Naming: semantic
 */


/* dice::meme::Node::iterateUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

undefined8 __thiscall
dice::meme::Node::iterateUpdate
          (Node *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  double dVar4;
  
  dVar4 = (double)param_4;
  cVar3 = (**(code **)(*(int *)this + 0x68))(dVar4);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(this + 4);
    if (piVar1 == (int *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x5c))(dVar4,piVar1,param_1,param_2,param_3);
    }
  }
  return uVar2;
}


