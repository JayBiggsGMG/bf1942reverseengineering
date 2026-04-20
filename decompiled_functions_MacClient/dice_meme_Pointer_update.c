/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::update
 * Entry: 00522740
 * Naming: semantic
 */


/* dice::meme::Pointer::update(dice::meme::System&, dice::meme::Pointer*, float) */

undefined8 dice::meme::Pointer::update(System *param_1,Pointer *param_2,float param_3)

{
  undefined8 uVar1;
  
  if (param_2 == (Pointer *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x48))((double)param_3,param_2,param_1);
  }
  return uVar1;
}


