/*
 * Program: Battlefield 1942
 * Function: dice::ref2::max<float>
 * Entry: 0082c45c
 * Naming: semantic
 */


/* float dice::ref2::max<float>(float, float) */

float dice::ref2::max<float>(float param_1,float param_2)

{
  if (param_2 <= param_1) {
    return param_1;
  }
  return param_2;
}


