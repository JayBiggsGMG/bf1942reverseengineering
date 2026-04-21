/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntRefData::value
 * Entry: 0050f2b8
 * Naming: semantic
 */


/* dice::meme::IntRefData::value(dice::meme::System&) */

double dice::meme::IntRefData::value(System *param_1)

{
  return (double)(float)((double)CONCAT44(0x43300000,**(uint **)(param_1 + 8) ^ 0x80000000) -
                        4503601774854144.0);
}


