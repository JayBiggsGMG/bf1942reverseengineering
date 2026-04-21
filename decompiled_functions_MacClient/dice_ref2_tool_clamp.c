/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::clamp<float>
 * Entry: 008357f0
 * Naming: semantic
 */


/* float dice::ref2::tool::clamp<float>(float, float, float) */

float dice::ref2::tool::clamp<float>(float param_1,float param_2,float param_3)

{
  if (param_3 < param_1) {
    return param_3;
  }
  if (param_2 <= param_1) {
    return param_1;
  }
  return param_2;
}


