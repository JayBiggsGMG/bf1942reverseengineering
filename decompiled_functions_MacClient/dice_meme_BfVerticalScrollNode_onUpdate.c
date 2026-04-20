/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollNode::onUpdate
 * Entry: 005eed20
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfVerticalScrollNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)param_4;
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    *(float *)(param_1 + 0x18) =
         -(float)(dVar2 * (double)*(float *)(param_1 + 0xc) - (double)*(float *)(param_1 + 0x18));
  }
  else {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3);
    *(float *)(param_1 + 0x18) =
         -(float)((double)(float)(dVar2 * (double)*(float *)(param_1 + 0xc)) * dVar3 -
                 (double)*(float *)(param_1 + 0x18));
  }
  return 1;
}


