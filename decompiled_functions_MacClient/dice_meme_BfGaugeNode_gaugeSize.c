/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::gaugeSize
 * Entry: 005f5d1c
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::gaugeSize(dice::meme::Coordinate2&, float, float) */

double __thiscall
dice::meme::BfGaugeNode::gaugeSize
          (BfGaugeNode *this,Coordinate2 *param_1,float param_2,float param_3)

{
  double dVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    dVar1 = 0.0;
  }
  else if (this[0x18] == (BfGaugeNode)0x0) {
    dVar1 = (double)(param_2 * ((*(float *)(param_1 + 4) - 4.0) / param_3));
  }
  else {
    dVar1 = (double)(param_2 * ((*(float *)param_1 - 4.0) / param_3));
  }
  return dVar1;
}


