/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::buttonPress
 * Entry: 005227d0
 * Naming: semantic
 */


/* dice::meme::Pointer::buttonPress(dice::meme::System&, dice::meme::Pointer*, int, int, int) */

undefined8
dice::meme::Pointer::buttonPress
          (System *param_1,Pointer *param_2,int param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  
  if (param_2 == (Pointer *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x50))(param_2,param_1,param_3,param_4,param_5);
  }
  return uVar1;
}


