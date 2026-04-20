/*
 * Program: Battlefield 1942
 * Function: dice::meme::StringRefData::value
 * Entry: 00511a30
 * Naming: semantic
 */


/* dice::meme::StringRefData::value(dice::meme::System&) */

undefined8 dice::meme::StringRefData::value(System *param_1)

{
  undefined8 uVar1;
  
  if ((char *)**(undefined4 **)(param_1 + 8) == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Memory::stringToFloat((char *)**(undefined4 **)(param_1 + 8));
  }
  return uVar1;
}


