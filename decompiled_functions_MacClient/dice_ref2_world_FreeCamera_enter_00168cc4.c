/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::enter
 * Entry: 00168cc4
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::enter(dice::ref2::world::IPlayer*, __bool8) */

void dice::ref2::world::FreeCamera::enter(int *param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    param_1[0x4a] = param_2;
    uVar1 = (**(code **)(*param_1 + 0x148))();
    (**(code **)(*(int *)param_1[0x4a] + 0x40))((int *)param_1[0x4a],param_1,uVar1);
  }
  return;
}


