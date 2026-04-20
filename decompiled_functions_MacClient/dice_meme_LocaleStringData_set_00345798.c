/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::set
 * Entry: 00345798
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::set(dice::meme::System&, float) */

undefined8 dice::meme::LocaleStringData::set(System *param_1,float param_2)

{
  param_1[0x1c] = (System)0x0;
  *(int *)(param_1 + 0x18) = (int)(param_2 + 0.5);
  return 1;
}


