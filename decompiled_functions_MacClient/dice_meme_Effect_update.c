/*
 * Program: Battlefield 1942
 * Function: dice::meme::Effect::update
 * Entry: 00513d94
 * Naming: semantic
 */


/* dice::meme::Effect::update(dice::meme::System&, dice::meme::Effect*, float) */

undefined8 dice::meme::Effect::update(System *param_1,Effect *param_2,float param_3)

{
  undefined8 uVar1;
  
  if (param_2 == (Effect *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x44))((double)param_3,param_2,param_1);
  }
  return uVar1;
}


