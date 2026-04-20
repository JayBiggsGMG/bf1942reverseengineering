/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolRefData::value
 * Entry: 0050cc30
 * Naming: semantic
 */


/* dice::meme::BoolRefData::value(dice::meme::System&) */

double dice::meme::BoolRefData::value(System *param_1)

{
  float fVar1;
  
  if (**(char **)(param_1 + 8) == '\x01') {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 0.0;
  }
  return (double)fVar1;
}


