/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleStringData::value
 * Entry: 005fd780
 * Naming: semantic
 */


/* dice::meme::BfLocaleStringData::value(dice::meme::System&) */

undefined8 dice::meme::BfLocaleStringData::value(System *param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x50))();
  }
  return uVar1;
}


