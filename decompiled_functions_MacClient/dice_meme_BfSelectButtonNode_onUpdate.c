/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSelectButtonNode::onUpdate
 * Entry: 005ed780
 * Naming: semantic
 */


/* dice::meme::BfSelectButtonNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfSelectButtonNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  float *pfVar2;
  int in_r6;
  double dVar3;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if ((piVar1 == (int *)0x0) ||
     (dVar3 = (double)(**(code **)(*piVar1 + 0x50))((double)param_4,piVar1,param_2,param_3),
     *(int *)(param_1 + 0x3c) != (int)dVar3)) {
    pfVar2 = (float *)System::pointerPosition((System *)param_2);
    if ((((*pfVar2 <= *(float *)(in_r6 + 8)) ||
         (*(float *)(param_1 + 0x34) + *(float *)(in_r6 + 8) <= *pfVar2)) ||
        (pfVar2[1] <= *(float *)(in_r6 + 0xc))) ||
       (*(float *)(param_1 + 0x38) + *(float *)(in_r6 + 0xc) <= pfVar2[1])) {
      param_1[0x45] = (System)0x0;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
    }
    else {
      param_1[0x45] = (System)0x1;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  }
  return 1;
}


