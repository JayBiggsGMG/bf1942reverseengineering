/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::objectFromIndex
 * Entry: 005303cc
 * Naming: semantic
 */


/* dice::meme::List::objectFromIndex(int) */

void dice::meme::List::objectFromIndex(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x38))();
  (**(code **)(*(int *)param_1 + 0x28))(param_1,uVar1);
  return;
}


