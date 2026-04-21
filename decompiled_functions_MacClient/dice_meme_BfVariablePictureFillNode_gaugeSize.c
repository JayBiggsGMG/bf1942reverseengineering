/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode::gaugeSize
 * Entry: 005ff71c
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode::gaugeSize(dice::meme::Coordinate2&, float, float) */

double dice::meme::BfVariablePictureFillNode::gaugeSize
                 (Coordinate2 *param_1,float param_2,float param_3)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = param_2 * ((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x1c) ^ 0x80000000) -
                              4503601774854144.0) / param_3);
  }
  return (double)fVar1;
}


