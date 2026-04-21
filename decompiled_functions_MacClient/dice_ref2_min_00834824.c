/*
 * Program: Battlefield 1942
 * Function: dice::ref2::min<float>
 * Entry: 00834824
 * Naming: semantic
 */


/* float dice::ref2::min<float>(float, float) */

float dice::ref2::min<float>(float param_1,float param_2)

{
  if (param_1 < param_2) {
    return param_1;
  }
  return param_2;
}


