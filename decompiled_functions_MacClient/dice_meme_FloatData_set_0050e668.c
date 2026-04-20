/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatData::set
 * Entry: 0050e668
 * Naming: semantic
 */


/* dice::meme::FloatData::set(dice::meme::System&, float) */

undefined8 dice::meme::FloatData::set(System *param_1,float param_2)

{
  *(float *)(param_1 + 8) = param_2;
  return 1;
}


