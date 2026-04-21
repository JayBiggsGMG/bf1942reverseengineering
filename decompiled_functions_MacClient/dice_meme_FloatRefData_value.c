/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::value
 * Entry: 0050e9e4
 * Naming: semantic
 */


/* dice::meme::FloatRefData::value(dice::meme::System&) */

double dice::meme::FloatRefData::value(System *param_1)

{
  return (double)**(float **)(param_1 + 8);
}


