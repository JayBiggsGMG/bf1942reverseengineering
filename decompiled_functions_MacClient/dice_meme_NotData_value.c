/*
 * Program: Battlefield 1942
 * Function: dice::meme::NotData::value
 * Entry: 00510220
 * Naming: semantic
 */


/* dice::meme::NotData::value(dice::meme::System&) */

undefined8 dice::meme::NotData::value(System *param_1)

{
  undefined8 uVar1;
  double dVar2;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    dVar2 = (double)(**(code **)(**(int **)(param_1 + 8) + 0x50))();
    uVar1 = 0;
    if (dVar2 == 0.0) {
      uVar1 = 0x3ff0000000000000;
    }
  }
  return uVar1;
}


