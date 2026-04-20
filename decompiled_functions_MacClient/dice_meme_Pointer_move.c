/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::move
 * Entry: 00522788
 * Naming: semantic
 */


/* dice::meme::Pointer::move(dice::meme::System&, dice::meme::Pointer*, float, float) */

undefined8 dice::meme::Pointer::move(System *param_1,Pointer *param_2,float param_3,float param_4)

{
  undefined8 uVar1;
  
  if (param_2 == (Pointer *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x4c))((double)param_3,(double)param_4,param_2,param_1);
  }
  return uVar1;
}


