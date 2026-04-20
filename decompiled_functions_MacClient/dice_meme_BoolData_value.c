/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::value
 * Entry: 0050c958
 * Naming: semantic
 */


/* dice::meme::BoolData::value(dice::meme::System&) */

double dice::meme::BoolData::value(System *param_1)

{
  float fVar1;
  
  if (param_1[8] == (System)0x1) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


