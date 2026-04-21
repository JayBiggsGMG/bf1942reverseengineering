/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::paint
 * Entry: 005226f8
 * Naming: semantic
 */


/* dice::meme::Pointer::paint(dice::meme::System&, dice::meme::Pointer*) */

undefined8 dice::meme::Pointer::paint(System *param_1,Pointer *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (Pointer *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x44))(param_2,param_1);
  }
  return uVar1;
}


