/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolRefData::set
 * Entry: 0050cbe4
 * Naming: semantic
 */


/* dice::meme::BoolRefData::set(dice::meme::System&, float) */

undefined8 dice::meme::BoolRefData::set(System *param_1,float param_2)

{
  if (param_2 == 1.0) {
    **(undefined1 **)(param_1 + 8) = 1;
  }
  else {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  return 1;
}


