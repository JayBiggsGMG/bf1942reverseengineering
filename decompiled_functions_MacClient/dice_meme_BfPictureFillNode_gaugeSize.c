/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPictureFillNode::gaugeSize
 * Entry: 005fefcc
 * Naming: semantic
 */


/* dice::meme::BfPictureFillNode::gaugeSize(dice::meme::Coordinate2&, float, float) */

double __thiscall
dice::meme::BfPictureFillNode::gaugeSize
          (BfPictureFillNode *this,Coordinate2 *param_1,float param_2,float param_3)

{
  double dVar1;
  
  if (*(int *)(this + 0x18) == 0) {
    dVar1 = 0.0;
  }
  else if (this[0x1c] == (BfPictureFillNode)0x0) {
    dVar1 = (double)(param_2 * (*(float *)(param_1 + 4) / param_3));
  }
  else {
    dVar1 = (double)(param_2 * ((*(float *)param_1 - 4.0) / param_3));
  }
  return dVar1;
}


