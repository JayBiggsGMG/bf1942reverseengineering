/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNavigationButtonNode::onUpdate
 * Entry: 005ecea4
 * Naming: semantic
 */


/* dice::meme::BfNavigationButtonNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfNavigationButtonNode::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  float *pfVar2;
  int in_r6;
  double dVar3;
  double local_20;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  }
  pfVar2 = (float *)System::pointerPosition((System *)param_2);
  if ((((*pfVar2 <= *(float *)(in_r6 + 8)) ||
       (*(float *)(param_1 + 0x34) + *(float *)(in_r6 + 8) <= *pfVar2)) ||
      (pfVar2[1] <= *(float *)(in_r6 + 0xc))) ||
     (*(float *)(param_1 + 0x38) + *(float *)(in_r6 + 0xc) <= pfVar2[1])) {
    param_1[0x51] = (System)0x0;
    piVar1 = *(int **)(param_1 + 0x4c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x4c))(0,piVar1,param_2);
    }
    piVar1 = *(int **)(param_1 + 0x44);
    if ((piVar1 != (int *)0x0) && (param_1[0x58] != (System)0x0)) {
      dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
      local_20 = (double)(CONCAT44(0x43300000,*(undefined4 *)(param_1 + 0x40)) ^ 0x80000000);
      if ((double)(float)(local_20 - 4503601774854144.0) == dVar3) {
        (**(code **)(**(int **)(param_1 + 0x44) + 0x4c))(0,*(int **)(param_1 + 0x44),param_2);
      }
    }
    param_1[0x58] = (System)0x0;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    param_1[0x51] = (System)0x1;
    piVar1 = *(int **)(param_1 + 0x4c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x4c))(0x3ff0000000000000,piVar1,param_2);
    }
    piVar1 = *(int **)(param_1 + 0x44);
    if (piVar1 != (int *)0x0) {
      local_20 = (double)(CONCAT44(0x43300000,*(undefined4 *)(param_1 + 0x40)) ^ 0x80000000);
      (**(code **)(*piVar1 + 0x4c))((double)(float)(local_20 - 4503601774854144.0),piVar1,param_2);
    }
    param_1[0x58] = (System)0x1;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*(int *)(param_1 + 0x4c) != 0)) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
    if (*(int *)(param_1 + 0x40) == (int)dVar3) {
      if (param_1[0x3c] == (System)0x0) {
        *(undefined4 *)(param_1 + 0x54) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x54) = 2;
        param_1[0x58] = (System)0x0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
    if (*(int *)(param_1 + 0x40) == (int)dVar3) {
      if (param_1[0x3c] == (System)0x0) {
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x54) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x54) = 1;
      }
    }
    else if (*(int *)(param_1 + 0x54) != 2) {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  return 1;
}


