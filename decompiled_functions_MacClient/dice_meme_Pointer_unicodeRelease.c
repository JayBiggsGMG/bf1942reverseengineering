/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::unicodeRelease
 * Entry: 005228a8
 * Naming: semantic
 */


/* dice::meme::Pointer::unicodeRelease(dice::meme::System&, dice::meme::Pointer*, int, int) */

undefined8
dice::meme::Pointer::unicodeRelease(System *param_1,Pointer *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  if (param_2 == (Pointer *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x5c))(param_2,param_1,param_3,param_4);
  }
  return uVar1;
}


