/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubEffectNode::onUpdate
 * Entry: 005f3ea8
 * Naming: semantic
 */


/* dice::meme::BfAddSubEffectNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfAddSubEffectNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)param_4;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x50))(*(int **)(param_1 + 0x28),param_2);
      if (dVar3 == 0.0) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x4c))(0,*(int **)(param_1 + 0x2c),param_2);
        *(float *)(param_1 + 0x30) = 0.0;
        *(float *)(param_1 + 0x34) = 0.0;
        *(float *)(param_1 + 0x38) = 0.0;
        *(float *)(param_1 + 0x3c) = 0.0;
        param_1[0x48] = (System)0x1;
      }
      else {
        if (param_1[0x48] != (System)0x0) {
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x50))
                                    (*(int **)(param_1 + 0xc),param_2);
          dVar4 = (double)(**(code **)(**(int **)(param_1 + 0x10) + 0x50))
                                    (*(int **)(param_1 + 0x10),param_2);
          *(float *)(param_1 + 0x34) = (float)(dVar4 - dVar3);
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 0x18) + 0x50))
                                    (*(int **)(param_1 + 0x18),param_2);
          *(float *)(param_1 + 0x38) = (float)((double)*(float *)(param_1 + 0x34) * dVar3);
          *(float *)(param_1 + 0x3c) =
               *(float *)(param_1 + 0x34) - (float)((double)*(float *)(param_1 + 0x34) * dVar3);
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 0x14) + 0x50))
                                    (*(int **)(param_1 + 0x14),param_2);
          *(float *)(param_1 + 0x40) = (float)((double)*(float *)(param_1 + 0x38) / dVar3);
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 0x1c) + 0x50))
                                    (*(int **)(param_1 + 0x1c),param_2);
          *(float *)(param_1 + 0x44) = (float)((double)*(float *)(param_1 + 0x3c) / dVar3);
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 0x20) + 0x50))
                                    (*(int **)(param_1 + 0x20),param_2);
          *(float *)(param_1 + 0x24) = (float)dVar3;
          param_1[0x48] = (System)0x0;
        }
        if ((double)*(float *)(param_1 + 0x24) <= 0.01) {
          *(float *)(param_1 + 0x30) = (float)((double)*(float *)(param_1 + 0x30) + dVar5);
          dVar3 = (double)(**(code **)(**(int **)(param_1 + 0x14) + 0x50))
                                    (*(int **)(param_1 + 0x14),param_2);
          if (dVar3 <= (double)*(float *)(param_1 + 0x30)) {
            dVar3 = (double)(**(code **)(**(int **)(param_1 + 0x1c) + 0x50))
                                      (*(int **)(param_1 + 0x1c),param_2);
            dVar4 = (double)(**(code **)(**(int **)(param_1 + 0x14) + 0x50))
                                      (*(int **)(param_1 + 0x14),param_2);
            if ((float)(dVar4 + dVar3) <= *(float *)(param_1 + 0x30)) {
              (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(*(int **)(param_1 + 0x10),param_2);
              (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))(*(int **)(param_1 + 0xc),param_2);
              (**(code **)(**(int **)(param_1 + 0x2c) + 0x4c))(0,*(int **)(param_1 + 0x2c),param_2);
              return 1;
            }
            dVar5 = dVar5 * (double)*(float *)(param_1 + 0x44);
          }
          else {
            dVar5 = dVar5 * (double)*(float *)(param_1 + 0x40);
          }
          dVar3 = (double)(float)dVar5;
          dVar5 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x50))
                                    (*(int **)(param_1 + 0xc),param_2);
          (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))
                    ((double)(float)(dVar5 + dVar3),*(int **)(param_1 + 0xc),param_2);
        }
        else {
          *(float *)(param_1 + 0x24) = (float)((double)*(float *)(param_1 + 0x24) - dVar5);
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


