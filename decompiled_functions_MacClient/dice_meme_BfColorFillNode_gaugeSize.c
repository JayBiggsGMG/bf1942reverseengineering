/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorFillNode::gaugeSize
 * Entry: 005ee450
 * Naming: semantic
 */


/* dice::meme::BfColorFillNode::gaugeSize(dice::meme::Coordinate2&, float, float) */

double __thiscall
dice::meme::BfColorFillNode::gaugeSize
          (BfColorFillNode *this,Coordinate2 *param_1,float param_2,float param_3)

{
  double dVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    dVar1 = 0.0;
  }
  else if (this[0x20] == (BfColorFillNode)0x0) {
    dVar1 = (double)(param_2 * (*(float *)(param_1 + 4) / param_3));
  }
  else {
    dVar1 = (double)(param_2 * ((*(float *)param_1 - 4.0) / param_3));
  }
  return dVar1;
}


