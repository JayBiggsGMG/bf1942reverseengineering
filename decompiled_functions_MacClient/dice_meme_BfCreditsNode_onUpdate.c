/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCreditsNode::onUpdate
 * Entry: 005ee770
 * Naming: semantic
 */


/* dice::meme::BfCreditsNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfCreditsNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double local_30;
  double local_28;
  
  dVar4 = (double)param_4;
  if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3);
      if (dVar3 != 0.0) {
        if (param_1[0x28] != (System)0x0) {
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 8) + 0x50))
                                    (*(int **)(param_1 + 8),param_2);
          *(float *)(param_1 + 0x1c) = (float)((double)*(float *)(param_1 + 0xc) - dVar3);
          *(float *)(param_1 + 0x20) =
               (float)((double)*(float *)(param_1 + 0xc) - dVar3) / *(float *)(param_1 + 0x10);
          param_1[0x28] = (System)0x0;
        }
        *(float *)(param_1 + 0x24) =
             *(float *)(param_1 + 0x24) + (float)(dVar4 * (double)*(float *)(param_1 + 0x20));
        dVar4 = (double)(**(code **)(**(int **)(param_1 + 8) + 0x50))
                                  (*(int **)(param_1 + 8),param_2);
        dVar3 = (double)_floor((double)(float)(dVar4 + (double)*(float *)(param_1 + 0x24)));
        local_28 = (double)(CONCAT44(0x43300000,(int)dVar3) ^ 0x80000000);
        (**(code **)(**(int **)(param_1 + 8) + 0x4c))
                  ((double)(float)(local_28 - 4503601774854144.0),*(int **)(param_1 + 8),param_2);
        *(float *)(param_1 + 0x24) = 0.0;
        if (dVar4 < (double)*(float *)(param_1 + 0xc)) {
          local_30 = (double)(CONCAT44(0x43300000,(int)*(float *)(param_1 + 0x14)) ^ 0x80000000);
          (**(code **)(**(int **)(param_1 + 8) + 0x4c))
                    ((double)(float)(local_30 - 4503601774854144.0),*(int **)(param_1 + 8),param_2);
          return 1;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


