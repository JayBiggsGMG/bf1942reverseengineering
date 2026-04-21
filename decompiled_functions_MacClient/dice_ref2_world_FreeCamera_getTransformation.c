/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::getTransformation
 * Entry: 00169d24
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::getTransformation(float, dice::ref2::Mat4&) */

undefined8 __thiscall
dice::ref2::world::FreeCamera::getTransformation(FreeCamera *this,float param_1,Mat4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *in_r5;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)(**(code **)(*(int *)this + 0x38))((double)param_1,this,param_2);
  uVar2 = puVar1[1];
  *in_r5 = *puVar1;
  in_r5[1] = uVar2;
  uVar2 = puVar1[3];
  in_r5[2] = puVar1[2];
  in_r5[3] = uVar2;
  uVar2 = puVar1[5];
  in_r5[4] = puVar1[4];
  in_r5[5] = uVar2;
  uVar2 = puVar1[7];
  in_r5[6] = puVar1[6];
  in_r5[7] = uVar2;
  return 1;
}


