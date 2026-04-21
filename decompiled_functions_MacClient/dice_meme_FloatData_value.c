/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::value
 * Entry: 0050e674
 * Naming: semantic
 */


/* dice::meme::FloatData::value(dice::meme::System&) */

double dice::meme::FloatData::value(System *param_1)

{
  return (double)*(float *)(param_1 + 8);
}


