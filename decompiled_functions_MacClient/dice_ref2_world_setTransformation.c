/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setTransformation
 * Entry: 007fac70
 * Naming: semantic
 */


/* dice::ref2::world::setTransformation(dice::ref2::world::IObject*, dice::ref2::Mat4 const&) */

void dice::ref2::world::setTransformation(IObject *param_1,Mat4 *param_2)

{
  int *piVar1;
  
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if ((piVar1 == (int *)0x0) || (piVar1[0x14] == 0)) {
    (**(code **)(*(int *)param_1 + 0x3c))(param_1,param_2);
  }
  else {
    (**(code **)(*piVar1 + 0x70))(piVar1,param_2);
  }
  return;
}


