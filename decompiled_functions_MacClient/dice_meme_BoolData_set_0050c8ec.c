/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::set
 * Entry: 0050c8ec
 * Naming: semantic
 */


/* dice::meme::BoolData::set(dice::meme::System&, float) */

undefined8 dice::meme::BoolData::set(System *param_1,float param_2)

{
  if (param_2 == 1.0) {
    param_1[8] = (System)0x1;
  }
  else {
    param_1[8] = (System)0x0;
  }
  return 1;
}


