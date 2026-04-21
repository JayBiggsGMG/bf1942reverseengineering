/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode2::gaugeSize
 * Entry: 005fffb0
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode2::gaugeSize(dice::meme::System&, dice::meme::Coordinate2&,
   float, float) */

double dice::meme::BfVariablePictureFillNode2::gaugeSize
                 (System *param_1,Coordinate2 *param_2,float param_3,float param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_4;
  dVar2 = (double)param_3;
  if (*(int *)(param_1 + 0x20) == 0) {
    dVar2 = 0.0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 == (int *)0x0) {
      dVar2 = 0.0;
    }
    else {
      dVar3 = (double)(**(code **)(*piVar1 + 0x50))(dVar2,dVar4,piVar1,param_2);
      dVar2 = (double)(float)(dVar2 * (double)(float)(dVar3 / dVar4));
    }
  }
  return dVar2;
}


