/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringData::value
 * Entry: 00511704
 * Naming: semantic
 */


/* dice::meme::StringData::value(dice::meme::System&) */

undefined8 dice::meme::StringData::value(System *param_1)

{
  undefined8 uVar1;
  
  if (*(char **)(param_1 + 8) == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Memory::stringToFloat(*(char **)(param_1 + 8));
  }
  return uVar1;
}


