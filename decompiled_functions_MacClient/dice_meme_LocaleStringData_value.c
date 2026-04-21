/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::value
 * Entry: 003457dc
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::value(dice::meme::System&) */

double dice::meme::LocaleStringData::value(System *param_1)

{
  return (double)(float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x18) ^ 0x80000000) -
                        4503601774854144.0);
}


