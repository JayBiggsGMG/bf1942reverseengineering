/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::set
 * Entry: 0050eee8
 * Naming: semantic
 */


/* dice::meme::IntData::set(dice::meme::System&, float) */

undefined8 dice::meme::IntData::set(System *param_1,float param_2)

{
  if (param_2 < 0.0) {
    *(int *)(param_1 + 8) = (int)(param_2 - 0.5);
  }
  else {
    *(int *)(param_1 + 8) = (int)(param_2 + 0.5);
  }
  return 1;
}


