/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoStringData::value
 * Entry: 00602084
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoStringData::value(dice::meme::System&) */

undefined8 dice::meme::BfPlayerInfoStringData::value(System *param_1)

{
  undefined8 uVar1;
  
  if (*(char **)(param_1 + 0x14) == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Memory::stringToFloat(*(char **)(param_1 + 0x14));
  }
  return uVar1;
}


