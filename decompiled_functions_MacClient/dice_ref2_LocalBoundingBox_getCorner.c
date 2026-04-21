/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LocalBoundingBox::getCorner
 * Entry: 00855208
 * Naming: semantic
 */


/* dice::ref2::LocalBoundingBox::getCorner(int) const */

void dice::ref2::LocalBoundingBox::getCorner(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r4;
  undefined4 in_r5;
  
  switch(in_r5) {
  case 0:
    uVar1 = in_r4[1];
    *(undefined4 *)param_1 = *in_r4;
    uVar2 = in_r4[2];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 1:
    uVar1 = in_r4[1];
    *(undefined4 *)param_1 = *in_r4;
    uVar2 = in_r4[5];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 2:
    uVar1 = in_r4[4];
    *(undefined4 *)param_1 = *in_r4;
    uVar2 = in_r4[2];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 3:
    uVar1 = in_r4[4];
    *(undefined4 *)param_1 = *in_r4;
    uVar2 = in_r4[5];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 4:
    uVar1 = in_r4[1];
    *(undefined4 *)param_1 = in_r4[3];
    uVar2 = in_r4[2];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 5:
    uVar1 = in_r4[1];
    *(undefined4 *)param_1 = in_r4[3];
    uVar2 = in_r4[5];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 6:
    uVar1 = in_r4[4];
    *(undefined4 *)param_1 = in_r4[3];
    uVar2 = in_r4[2];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  case 7:
    uVar1 = in_r4[4];
    *(undefined4 *)param_1 = in_r4[3];
    uVar2 = in_r4[5];
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    break;
  default:
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  return;
}


