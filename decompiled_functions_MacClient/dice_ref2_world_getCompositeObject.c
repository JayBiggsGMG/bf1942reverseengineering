/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getCompositeObject
 * Entry: 0081a818
 * Naming: semantic
 */


/* dice::ref2::world::getCompositeObject(dice::ref2::IBase*) */

undefined8 dice::ref2::world::getCompositeObject(IBase *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (IBase *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  return uVar1;
}


