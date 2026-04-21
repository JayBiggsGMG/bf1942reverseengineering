/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNavigationButtonNode::onButtonPress
 * Entry: 005ed18c
 * Naming: semantic
 */


/* dice::meme::BfNavigationButtonNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::BfNavigationButtonNode::onButtonPress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  double dVar4;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined8 local_28;
  
  pfVar3 = (float *)System::pointerPosition((System *)param_2);
  if (param_5 != 1) {
    BfButtonNode::onButtonPress(param_1,param_2,param_3,param_4,param_5,param_6);
    return 0;
  }
  if ((((*(float *)(param_3 + 8) < *pfVar3) &&
       (*pfVar3 < *(float *)(param_1 + 0x34) + *(float *)(param_3 + 8))) &&
      (*(float *)(param_3 + 0xc) < pfVar3[1])) &&
     (pfVar3[1] < *(float *)(param_1 + 0x38) + *(float *)(param_3 + 0xc))) {
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      uVar2 = *(uint *)(param_1 + 0x40);
      dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
      local_28 = (double)(longlong)(int)dVar4;
      if (uVar2 != (int)dVar4) {
        local_28 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
        (**(code **)(**(int **)(param_1 + 0x48) + 0x4c))
                  ((double)(float)(local_28 - 4503601774854144.0),*(int **)(param_1 + 0x48),param_2)
        ;
        piVar1 = *(int **)(param_1 + 0x30);
        if (piVar1 == (int *)0x0) {
          return 1;
        }
        local_50 = 1;
        local_4c = 0;
        local_48 = 0.0;
        local_44 = 0.0;
        local_40 = 0.0;
        (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4,&local_50);
        return 1;
      }
    }
    if ((*(int *)(param_1 + 0x48) == 0) &&
       (piVar1 = *(int **)(param_1 + 0x30), piVar1 != (int *)0x0)) {
      local_3c = 1;
      local_38 = 0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4,&local_3c);
    }
  }
  return 1;
}


