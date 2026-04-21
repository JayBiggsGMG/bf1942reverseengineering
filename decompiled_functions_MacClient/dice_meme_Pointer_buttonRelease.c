/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::buttonRelease
 * Entry: 00522818
 * Naming: semantic
 */


/* dice::meme::Pointer::buttonRelease(dice::meme::System&, dice::meme::Pointer*, int, int) */

undefined8
dice::meme::Pointer::buttonRelease(System *param_1,Pointer *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  if (param_2 == (Pointer *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x54))(param_2,param_1,param_3,param_4);
  }
  return uVar1;
}


