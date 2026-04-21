/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::Check
 * Entry: 005331ec
 * Naming: semantic
 */


/* dice::meme::Event::Check(dice::meme::System&, dice::meme::Event*, dice::meme::EventData&) */

undefined8 dice::meme::Event::Check(System *param_1,Event *param_2,EventData *param_3)

{
  undefined8 uVar1;
  
  if (param_2 == (Event *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x44))(param_2,param_1,param_3);
  }
  return uVar1;
}


