/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::setPath
 * Entry: 0051be74
 * Naming: semantic
 */


/* dice::meme::PathNode::setPath(dice::meme::NameNode*, float, float, float, float, __bool8) */

undefined8
dice::meme::PathNode::setPath
          (double param_1_00,double param_2,double param_3,double param_4,int param_1,int param_6)

{
  undefined1 in_r9;
  double dVar1;
  
  if (param_6 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_6;
    if (param_3 == 0.0) {
      *(float *)(param_1 + 0x28) = 0.0;
    }
    else {
      dVar1 = (double)_fabs(param_3);
      *(float *)(param_1 + 0x28) = 1.0 / (float)dVar1;
    }
    if (param_1_00 == 0.0) {
      *(float *)(param_1 + 0x2c) = 0.0;
    }
    else {
      dVar1 = (double)_fabs(param_1_00);
      *(float *)(param_1 + 0x2c) = 1.0 / (float)dVar1;
    }
    if (param_4 == 0.0) {
      *(float *)(param_1 + 0x34) = 0.0;
    }
    else {
      dVar1 = (double)_fabs(param_4);
      *(float *)(param_1 + 0x34) = 1.0 / (float)dVar1;
    }
    if (param_2 == 0.0) {
      *(float *)(param_1 + 0x38) = 0.0;
    }
    else {
      dVar1 = (double)_fabs(param_2);
      *(float *)(param_1 + 0x38) = 1.0 / (float)dVar1;
    }
    *(undefined1 *)(param_1 + 0x3c) = in_r9;
  }
  return 1;
}


