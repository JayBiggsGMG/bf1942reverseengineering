/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringToFloat
 * Entry: 00529434
 * Naming: semantic
 */


/* dice::meme::Memory::stringToFloat(char const*) */

double dice::meme::Memory::stringToFloat(char *param_1)

{
  double dVar1;
  
  dVar1 = _atof(param_1);
  return (double)(float)dVar1;
}


