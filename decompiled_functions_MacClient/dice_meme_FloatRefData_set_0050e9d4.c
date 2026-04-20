/*
 * Program: Battlefield 1942
 * Function: dice::meme::FloatRefData::set
 * Entry: 0050e9d4
 * Naming: semantic
 */


/* dice::meme::FloatRefData::set(dice::meme::System&, float) */

undefined8 dice::meme::FloatRefData::set(System *param_1,float param_2)

{
  **(float **)(param_1 + 8) = param_2;
  return 1;
}


