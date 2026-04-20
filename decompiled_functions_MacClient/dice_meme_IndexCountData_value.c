/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexCountData::value
 * Entry: 0050e060
 * Naming: semantic
 */


/* dice::meme::IndexCountData::value(dice::meme::System&) */

double dice::meme::IndexCountData::value(System *param_1)

{
  float fVar1;
  uint uVar2;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    fVar1 = 0.0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x6c))();
    fVar1 = (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
  }
  return (double)fVar1;
}


