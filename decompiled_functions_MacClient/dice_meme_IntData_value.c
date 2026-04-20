/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::value
 * Entry: 0050f010
 * Naming: semantic
 */


/* dice::meme::IntData::value(dice::meme::System&) */

double dice::meme::IntData::value(System *param_1)

{
  return (double)(float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 8) ^ 0x80000000) -
                        4503601774854144.0);
}


